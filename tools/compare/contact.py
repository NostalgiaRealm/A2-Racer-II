# contact.py OUT COLUMNS WIDTH files...  small contact sheet with names
import sys; from PIL import Image, ImageDraw
out, c, w = sys.argv[1], int(sys.argv[2]), int(sys.argv[3]); fs = sys.argv[4:]; h = w * 3 // 4
o = Image.new('RGB', (c * (w + 4), ((len(fs) + c - 1) // c) * (h + 4))); d = ImageDraw.Draw(o)
for i, f in enumerate(fs):
    x, y = i % c * (w + 4), i // c * (h + 4); o.paste(Image.open(f).convert('RGB').resize((w, h)), (x, y)); d.text((x + 3, y + 2), '/'.join(f.split('/')[-2:])[:-4], fill=(255, 0, 255))
o.save(out)
