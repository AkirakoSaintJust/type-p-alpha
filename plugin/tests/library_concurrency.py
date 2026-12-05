#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0-only
"""Separate-process library concurrency integration test.

Two workers load the same library file, each adds a different part, wait so
their save transactions overlap, and then run saveLibrary. The production code
takes an interprocess lock around the read-merge-write and merges the other
process's slots. A verifier reloads the file and requires both parts to exist.
"""

from __future__ import annotations

import os
import subprocess
import sys
import tempfile


def main() -> int:
    if len(sys.argv) != 2:
        print("usage: library_concurrency.py <p1_library_worker>")
        return 2
    worker = sys.argv[1]
    with tempfile.TemporaryDirectory(prefix="p1-library-") as temp:
        library = os.path.join(temp, "library.p1lib")
        # Slots are distinct so the only way a part can disappear is a lost
        # update, not an intentional overwrite of the same slot.
        processes = [
            subprocess.Popen([worker, "process-a", library, "10"]),
            subprocess.Popen([worker, "process-b", library, "11"]),
        ]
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
