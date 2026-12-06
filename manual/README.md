# Manual

The chapters are plain Markdown. The theme handles the screen and print CSS, and
`build.py` writes HTML and a PDF into `build/manual/`.

```sh
pip install -r manual/requirements.txt
python manual/build.py
```

The PDF uses Edge, Chrome or Chromium. The pilot build loads fonts from Google
Fonts; the production build self-hosts the OFL files instead.

The chapter list lives in `manual/manifest.json`. The figures are generated as
SVG from the snapshot goldens, and `figures.py` owns them.

The rhythm gate measures prose, so clear out the figures and patch cards before
you run it. They're reference blocks, and the Markdown meter counts a patch card
as one very long sentence. The prose is what you're actually measuring.
