/* FaustZero.One palette for dwm config.h
 * SPDX-License-Identifier: AGPL-3.0-or-later
 * Source of truth: tokens/tokens.json */
static const char *fonts[]    = { "JetBrains Mono:style=Bold:size=10" };
static const char col_void[]  = "#000000"; /* void      */
static const char col_rule[]  = "#333333"; /* rule      */
static const char col_ash[]   = "#8a8a8a"; /* ash       */
static const char col_fg[]    = "#eeeeee"; /* fg        */
static const char col_red[]   = "#ff0011"; /* faust-red */
static const char *colors[][3] = {
	/*               fg       bg        border   */
	[SchemeNorm] = { col_ash, col_void, col_rule },
	[SchemeSel]  = { col_fg,  col_void, col_red  },
};
