# -*- coding: utf-8 -*-
"""Snailiad: port/depth, the depth of the story's and the endings' pictures for the 3D slider (flashporter tools/relief.py).

  python port/make_depth.py      (needs iw3; pictures and depth maps in build/depth: delete it to make them again)"""
import sys
from pathlib import Path

import numpy as np
from PIL import Image

GAME = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(GAME.parent / "flashporter/tools"))
import relief  # noqa: E402

WORK = GAME / "build/depth"
NAMES = ["IntroPicture1", "IntroPicture2", "IntroPicture3", "IntroPicture4", "IntroPicture5", "IntroPicture5Slug"] + ["EndingPicture%d" % n for n in range(1, 6)]


def art(name):
    return Image.open(next((GAME / "original/assets/_assets").glob("*_Art_%s.png" % name))).convert("RGBA")


def main():
    (WORK / "pictures").mkdir(parents=True, exist_ok=True)
    behind = art("EndingBg").crop((100, 0, 500, 240))  # as the game shows it at the end of its way (EndingGroup)
    for n in NAMES:
        im = art(n)
        if n.startswith("Ending"):
            im = Image.alpha_composite(behind, im)
        im.convert("RGB").save(WORK / "pictures" / (n + ".png"))
    if not (WORK / "maps").exists():
        relief.depth_maps(WORK / "pictures", WORK / "maps")
    for n in NAMES:
        f = np.asarray(art(n))
        D = relief.things([f], [([f[..., 3] > 127], [np.load(WORK / "maps" / (n + ".npy"))], 1, 255)])
        relief.show(WORK / (n + "_depth.png"), [art(n)], D)
        relief.write(GAME / "port/depth", n, D)


main()
