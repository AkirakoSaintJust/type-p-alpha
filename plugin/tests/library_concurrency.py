#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0-only
"""Separate-process library concurrency integration test.

Two workers load the same library file and each adds a different part. A file
barrier holds them until both have loaded the original revision, then releases
them together to run saveLibrary. The production code takes an interprocess
lock around the read-merge-write and merges the other process's slots. A
verifier reloads the file and requires both parts to exist.
"""

from __future__ import annotations

import os
import subprocess
import sys
import tempfile
import time


def main() -> int:
    if len(sys.argv) != 2:
        print("usage: library_concurrency.py <p1_library_worker>")
        return 2
    worker = sys.argv[1]
    with tempfile.TemporaryDirectory(prefix="p1-library-") as temp:
        library = os.path.join(temp, "library.p1lib")
        barrier = os.path.join(temp, "barrier")
        os.makedirs(barrier)
        # Slots are distinct so the only way a part can disappear is a lost
        # update, not an intentional overwrite of the same slot.
        names = ["process-a", "process-b"]
        processes = [
            subprocess.Popen([worker, name, library, slot, barrier])
            for name, slot in zip(names, ["10", "11"])
        ]
        ready = [os.path.join(barrier, f"ready-{name}") for name in names]
        deadline = time.monotonic() + 30.0
        while not all(os.path.exists(path) for path in ready):
            if any(process.poll() is not None for process in processes):
                print("library worker exited before the barrier")
                for process in processes:
                    if process.poll() is None:
                        process.kill()
                for process in processes:
                    process.wait()
                return 1
            if time.monotonic() >= deadline:
                print("library concurrency: workers did not reach the barrier")
                for process in processes:
                    process.kill()
                for process in processes:
                    process.wait()
                return 1
            time.sleep(0.01)
        with open(os.path.join(barrier, "go"), "w", encoding="ascii") as release:
            release.write("go\n")
        codes = [process.wait() for process in processes]
        if any(code != 0 for code in codes):
            print(f"library worker failed: {codes}")
            return 1
        verify = subprocess.run(
            [worker, "--verify", library, "process-a", "process-b"],
            check=False,
        )
        if verify.returncode != 0:
            print("library concurrency: a part was lost")
            return 1
    print("library concurrency: both parts survived")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
