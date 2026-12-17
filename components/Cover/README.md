# Cover

The system's cover card: a 960x288 banner for the repo social preview, OG image or a slide title. A red slab with a void ridge cut out of it, a fg block, an ash ridge with a red flank over a dim horizon, then the name in `term` and the tagline.

**Markup:** `<div class="fz-cover">` holding the inline SVG and `<div class="txt">` with `.name` and `.tag`. Its styles ship inside the snippet, scoped to `.fz-cover`.

- Do keep every vertex on the 16px (`space-2`) grid and strokes at `border-rail`.
- Do export it as PNG for places that need a raster (GitHub social preview, OG).
- Don't put it at the top of a page as a hero; the site has none.
