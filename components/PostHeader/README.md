# PostHeader

A post's title, meta line and hex-numbered section heads.

**Markup:** `<h1 class="fz-title">` (UPPERCASE), `<p class="fz-meta">Date: YYYY-MM-DD | Category: X</p>`, `<hr class="fz-rule">`, then each section `<h2 class="fz-hex">0x01. TITLE</h2>`.

**Consumer provides:** title, ISO date, one category, section titles.

- Do number sections `0x01.`, `0x02.` … in order.
- Do end the post with an italic reflection line and a bold sign-off, then `<hr>`.
- Don't use more than two heading levels.
