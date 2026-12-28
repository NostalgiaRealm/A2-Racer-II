# The original icon of a2_II.ico (on the disc) in the formats of the desktop systems: larger by whole pixels, nothing drawn.
#   python3 tools/make-icons.py work/disc/nl-a/data/a2_II.ico
import sys
from PIL import Image

src = Image.open(sys.argv[1]).convert('RGBA')
big = lambda n: src.resize((n, n), Image.NEAREST)
big(512).save('desktop/icons/icon.png', optimize=True)
big(256).save('desktop/icons/icon.ico', sizes=[(32, 32), (48, 48), (64, 64), (128, 128), (256, 256)], append_images=[big(n) for n in (32, 48, 64, 128)])
big(1024).save('desktop/icons/icon.icns', append_images=[big(n) for n in (32, 64, 128, 256, 512)])
big(32).save('source/favicon.ico', sizes=[(32, 32)])
