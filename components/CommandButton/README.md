# CommandButton

A square, UPPERCASE call to action: `fg` fill with `void` text, inverts to `faust-red` on hover. `ghost` is the outlined secondary. Intentional addition: the live site has no buttons; this keeps the one good idea (the primary action) from the preview.html draft.

**Markup:** `<a class="fz-cmd">LABEL <span>→</span></a>` or a `<button>`; add `ghost` for secondary.

- Do write labels as commands or paths: `EXECUTE`, `./CONTACT`, `READ LOG ↗`.
- Do use at most one solid button per screen.
- Don't round it or add an icon set; the arrow glyph is enough.
