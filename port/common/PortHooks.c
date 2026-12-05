/* Hello World: the lower screen and the 3D depth of the hand port (game/port.c).
   ADAPTATION: Flash has no second screen and no stereo picture; the left eye is the original frame. The stage is 640x480:
   whole, it is shown at half its size and its one text of 8 pixels is 4 high, too small to read (New 3DS, 2026-12-04). The
   top screen shows the part with the text, pixel for pixel, and the lower one the text enlarged. */
#include "platform/flash/port_hooks.h"

/* as2c-base: fde51fde833c */
bool PortHooks_layer(void *object, float *depth)
{
	if (as3_is(object, &FlxText_class)) {
		*depth = -0.5f; /* the text floats in front of the screen */
	}
	return true;
}

/* as2c-base: 93c8e46e27f1 */
bool PortHooks_drawBottom(BitmapData *dst)
{
	PortHooks_view(0, 0, 400, 240);
	PortHooks_rect(dst, 0, 0, 320, 240, 0xFF000000u);
	PortHooks_text(dst, 0, 100, 320, "Hello, World!", 32, 0xFFFFFFFFu, "center", NULL);
	return true;
}
