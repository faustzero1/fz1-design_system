# USE

**On a page.** Copy `css/` and `fonts/` next to your HTML, link both sheets, put `class="fz"` on `<body>` and copy markup from the components above. `css/guide.css` only lays out this gallery; you don't need it.

```html
<link rel="stylesheet" href="css/tokens.css">
<link rel="stylesheet" href="css/fz.css">
<body class="fz"><div class="fz-page"> ... </div></body>
```

**In the rice.** `ports/` holds the same palette for X: `Xresources` (st and anything that reads xrdb), `dwm-colors.h` (paste into `config.h`) and `fastfetch/` (the ASCII ridge as your fetch logo).

**Changing a token.** Edit `tokens/tokens.json` only, then run `./build.sh`. It writes `css/tokens.css` and this page. Needs `jq` and `lowdown` (`doas apk add jq lowdown`).

**License.** Code, docs and marks: AGPL-3.0-or-later. Fonts: JetBrains Mono, SIL OFL 1.1 (`fonts/OFL.txt`). The license covers copyright, not identity: the FaustZero.One name and mountain mark stand for Fauzi Ramadaniza, so fork the system, but don't present your fork as him.
