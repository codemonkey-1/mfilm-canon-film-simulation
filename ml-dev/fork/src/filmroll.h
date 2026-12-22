#ifndef _filmroll_h_
#define _filmroll_h_

struct event;

/* button hook, called from handle_common_events_by_feature; 0 = handled */
int handle_filmroll_keys(struct event *event);

/* called instead of opening the Magic Lantern menu (menu.c). With the film OS
 * as a module (FEATURE_FILMOS_MODULE): 1 = it took it, 0 = open ML's menu as
 * usual (the module isn't loaded) */
#if defined(FEATURE_FILMOS_MODULE) || defined(MODULE)
int filmroll_menu_requested();
#else
void filmroll_menu_requested();
#endif

/* ML's own LiveView overlays stay out of the way of the film OS and the
 * viewfinder HUD (always, in this fork) */
int filmroll_overlays_active();

/* what the film OS asks of ML's Magic Zoom now (zebra.c, where FEATURE_FILMOS_MAGIC_ZOOM
 * is on): 0 off, 1 on the magnify button, 2 always on; and from bit 4 where its
 * box stands: 0 on the focus frame, 1 top left, 2 top right, 3 bottom right, 4 bottom left;
 * from bit 8 its size (0 small, 1 medium, 2 large), from bit 12 its magnification
 * (0, 1, 2: 1:1, 2:1, 3:1) */
int filmroll_magic_zoom();

#endif
