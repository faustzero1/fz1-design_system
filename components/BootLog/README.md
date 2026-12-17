# BootLog

A project or status list styled like OpenRC boot output: ` * Starting name ........ [ ok ]`. Intentional addition — the live site has no status list; this replaces the "IN BUILD / OPERATIONAL" cards from the preview.html draft with something native to Alpine.

**Markup:** `<ul class="fz-boot">`, each `<li>` holding `<span class="fz-boot-name">` and `[ <span class="s-ok|s-run|s-fail">word</span> ]`. Add `is-fail` on the `li` for the `!!` marker.

- Do always write the status word; color (`ok`, `fg`, `faust-red`) only backs it up.
- Do keep words short: ok, building, queued, archived, failed.
- Don't use it for more than ~8 lines; link each name to its post.
