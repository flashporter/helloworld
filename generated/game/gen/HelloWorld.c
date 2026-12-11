/* HelloWorld.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT HelloWorld_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
const As3Class HelloWorld_class = {
	"HelloWorld", &FlxGame_class, (void *(*)(void))HelloWorld_new,
	.gvt = &HelloWorld_gvt,
};

HelloWorld *HelloWorld_new(void)
{
	if (!HelloWorld_inited)
		HelloWorld_static_init();
	HelloWorld *self = as3_alloc_obj(sizeof *self);
	self->klass = &HelloWorld_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_soundTrayTimer = NAN;
	AS3_STORE_WB_ANY(self->_replayCallback, ANY_NULL);
	HelloWorld_ctor(self);
	return self;
}

void HelloWorld_ctor(HelloWorld *self)
{
	SUPER(FlxGame_ctor((FlxGame *)self, 640, 480, &PlayState_class, 1, 60, 30, false));
	/* Create a new FlxGame object and load "PlayState" */
}

bool HelloWorld_inited;
void HelloWorld_static_init(void)
{
	if (HelloWorld_inited)
		return;
	HelloWorld_inited = true;
	FlxGame_static_init();
}
