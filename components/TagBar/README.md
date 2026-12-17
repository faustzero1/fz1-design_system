# TagBar

The dwm bar from the rice: numbered tags left, readouts right. Use it as a top status strip on rich pages, wallpapers and screenshots.

**Markup:** `<div class="fz-bar">` with `<span class="tag">` items (one `is-active`, its number in `<b>`), a `<span class="spacer">`, then `<span class="stat">` readouts and an optional `<span class="dot">` live indicator.

- Do keep tags lowercase single words: dev, web, ops, chat, media.
- Do show at most one active tag.
- Don't put links or icons in the bar.
