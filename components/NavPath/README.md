# NavPath

The site navigation, written as relative paths: `./index ./POST ./PROJECT ./RESOURCE ./CONTACT ./ABOUT`.

**Markup:** `<nav class="fz-nav">` of plain links, framed by an `<hr class="fz-rule">` above and below. Set `aria-current="page"` on the current page — it swaps the dim underline for a 2px `faust-red` one.

- Do write labels as `./NAME`, page names UPPERCASE, `./index` lowercase.
- Do let it wrap; below `bp-mobile` it stacks.
- Don't add icons, a hamburger or a sticky header.
