# Editor snapshot goldens

`plugin_editor_snapshot` renders every editor page and dialog to PNG, and the
`plugin_editor_snapshot_diff` CTest compares the fresh images against this
golden set. It fails if an image is missing, extra or different.

The gate only runs in the Linux container. Font rasterisation differs on other
hosts, so a Windows run is a manual review until a Windows golden set exists.

## Intended UI changes

1. Build and run the snapshot test. The new PNGs land in the build directory under
   `juce/snapshots`.
2. Open the changed images and the diff overlays in `juce/snapshot-diff` (red marks
   the changed pixels; side by side shows old and new).
3. If the change is what you wanted, accept it:

```sh python3 plugin/tools/snapshot_check.py --update \
     --actual <build>/juce/snapshots \
     --golden plugin/tests/snapshots/linux-x86_64
```

4. Commit the new golden PNGs, `manifest.json` and the code change together. Say
   which pages changed and why in the commit message.

Don't accept a snapshot change you can't explain. A red pixel in the diff is a
question, not an error.

## Unintended UI changes

Run the CTest. If it fails, look at the diff. A failure means the editor changed
without the design being updated, or a dependency changed the rendering. Fix the
code, or record the design change and update the golden set deliberately.

## Adding a page or dialog

Add the render to `plugin/tests/editor_snapshot.cpp`, run the test, review the
new image and update the golden set. The manifest records each image's size and
SHA-256.

## Committed goldens

The gate needs a baseline that travels with the code, because a hash alone tells
you that something changed without telling you what. The PNGs are small as
images go (about 3.0 MB for the current set), and they give a reviewer a visual
history in git.
