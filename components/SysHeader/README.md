# SysHeader

The identity block at the top of every page: a `faust-red` 2px rail, the name in `title`, a bracketed version, `>` role lines and a `//` motto.

**Markup:** `<header class="fz-sys">` with `white-space: pre-wrap`, so line breaks in the source are the layout. Inside: `<h1>`, `[ <span class="fz-st">vYYYY.MM</span> ]`, lines starting `&gt; `, last line `<span class="fz-cm">// motto</span>`.

**Consumer provides:** the version string, 2 to 4 role lines, the motto.

- Do keep it on every page, identical; it is the site's logo.
- Do bump the version (`v2026.01`) when the site changes meaningfully.
- Don't add a second red element inside it besides the version.
- Don't swap the rail for a filled card or a rounded box.
