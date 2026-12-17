# SignatureFooter

The v2026.10 footer and the primary one: Fauzi's 2022 fz1.space manifesto, word for word in his voice, ending in the Lockup. It replaces Footer on the site; Footer stays for places that only need licenses and links.

**Markup:** `<hr class="fz-rule">` then `<footer class="sig">` with four `<p>` blocks (license, access, phone, offline, `CTRL + S` in `<kbd>`), then the Lockup. Inside a flex-column page so `margin-top:auto` pins it to the bottom.

**Consumer provides:** the manifesto text, kept true. Two 2022 lines were rewritten to stay true: Tor (the site loads fast over Tor Browser, not an onion service) and phones (the site is responsive; landscape is optional, for the tactical two-thumb feel).

- Do keep the text in Fauzi's own voice; fix facts, not style.
- Do make the whole homepage, footer included, fit one desktop screen (1366x768 and up) without scrolling. Scale the gaps with screen height (see the README's v2026.10 section) so tall screens breathe and short ones tighten; never cut text, and never leave the spare height as one empty band above the footer. Phones may scroll.
- Don't add a second footer, seal or link row under the Lockup.
