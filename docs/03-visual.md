# VISUAL FOUNDATIONS

**Color.** Ground is always `void` (#000). Text is `fg`. Secondary text is `ash`; the site's own `dim` (#666) is kept for comments, link underlines and borders but only reads 3.66:1, so do not set small body copy in it. `rule` is for decorative hairlines only. `raised` is a hover/code fill, used rarely. `faust-red` marks: the identity rail, the version, hover, the active tag or pane, `::selection`. On any red fill, text is `on-red`. `ok` is only for passing statuses and always comes with the word.

**Contrast on `void`:** `fg` 18.1:1 · `ash` 6.0:1 · `ok` 7.7:1 · `faust-red` 5.3:1 · `dim` 3.66:1 (borders and 24px+ only) · `on-red` on `faust-red` 5.3:1. Focus ring: 2px solid `fg`, offset 2px.

**Type.** Two families, two surfaces:

- `mono` — Courier New system stack. The website. Styles `title`, `body`, `small`, `seal`. Base 16px / 1.4, `-webkit-font-smoothing: none`.
- `term` — JetBrains Mono (shipped, OFL). The rice and terminal-chrome components: `wordmark`, `code`, `bar`, `label`. On the website, use it only inside Pane, TagBar, ModeLine, BootLog and CommandButton.

Headings are bold, UPPERCASE, letter-spacing −0.05em, and only 1.2rem: hierarchy comes from case and rules, not size. The `wordmark` is the opposite: wide-tracked (0.35em) red caps.

**Layout.** One centered column, `measure-body` (70ch), page padding `space-3`. Page order: SysHeader → `<hr>` → NavPath → `<hr>` → main → `<hr>` → Footer pinned to the bottom. One breakpoint, `bp-mobile` (600px): nav stacks, padding drops to `space-2`. Spacing only from `space-1`…`space-4`.

**Borders.** `border-hair` for `<hr>` (`dim` at `opacity-rule`), link underlines and panes; `border-rail` (2px) for the red identity rail and active states.

**Motion.** One transition: 0.1s on link/button hover. Nothing animates on load. Respect `prefers-reduced-motion`.

**States.** Hover = invert to `faust-red` fill + `on-red` text. Current page = 2px red underline. Active pane/tag = red border or underline. Disabled = `dim` text, no fill.

**Imagery.** Rare. Photos go grayscale with raised contrast (`filter: grayscale(1) contrast(1.2)`), served as files, never base64-inlined. The mountain mark and lockup (Marks) are for wallpapers, splash screens and merch, not the site header — the SysHeader text block is the site's logo.
