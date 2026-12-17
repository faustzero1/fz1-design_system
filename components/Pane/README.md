# Pane

A tiled window: square, 1px `dim` border; the focused pane gets a 2px `faust-red` border and a red title. For code, terminal output and side-by-side panels.

**Markup:** `<div class="fz-pane [is-active]">` → `<div class="fz-pane-title">` → `<div class="fz-pane-body">` (pre-formatted). Inside the body, `.p` colors a prompt red, `.c` dims a comment.

- Do mark exactly one pane active per view.
- Do tile panes in a grid with a 12px gap, like dwm with gaps.
- Don't round corners, add shadows or fill panes with color.
