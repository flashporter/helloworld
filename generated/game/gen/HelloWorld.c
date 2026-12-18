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
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef HelloWorld_gcRefs[] = {
	{(uint16_t)offsetof(HelloWorld, _listeners), 1},
	{(uint16_t)offsetof(HelloWorld, _dispatchTarget), 1},
	{(uint16_t)offsetof(HelloWorld, name), 0},
	{(uint16_t)offsetof(HelloWorld, _mask), 0},
	{(uint16_t)offsetof(HelloWorld, _maskOwner), 0},
	{(uint16_t)offsetof(HelloWorld, _parent), 0},
	{(uint16_t)offsetof(HelloWorld, loadedBy), 0},
	{(uint16_t)offsetof(HelloWorld, blendMode), 0},
	{(uint16_t)offsetof(HelloWorld, filters), 0},
	{(uint16_t)offsetof(HelloWorld, scrollRect), 0},
	{(uint16_t)offsetof(HelloWorld, opaqueBackground), 1},
	{(uint16_t)offsetof(HelloWorld, accessibilityProperties), 1},
	{(uint16_t)offsetof(HelloWorld, scale9Grid), 0},
	{(uint16_t)offsetof(HelloWorld, _clipBd), 0},
	{(uint16_t)offsetof(HelloWorld, _filterBd), 0},
	{(uint16_t)offsetof(HelloWorld, _cacheBd), 0},
	{(uint16_t)offsetof(HelloWorld, _ct), 0},
	{(uint16_t)offsetof(HelloWorld, focusRect), 1},
	{(uint16_t)offsetof(HelloWorld, contextMenu), 1},
	{(uint16_t)offsetof(HelloWorld, _children), 0},
	{(uint16_t)offsetof(HelloWorld, hitArea), 0},
	{(uint16_t)offsetof(HelloWorld, soundTransform), 1},
	{(uint16_t)offsetof(HelloWorld, _graphics), 0},
	{(uint16_t)offsetof(HelloWorld, _state), 0},
	{(uint16_t)offsetof(HelloWorld, _mouse), 0},
	{(uint16_t)offsetof(HelloWorld, _iState), 0},
	{(uint16_t)offsetof(HelloWorld, _requestedState), 0},
	{(uint16_t)offsetof(HelloWorld, _focus), 0},
	{(uint16_t)offsetof(HelloWorld, _soundTray), 0},
	{(uint16_t)offsetof(HelloWorld, _soundTrayBars), 0},
	{(uint16_t)offsetof(HelloWorld, _debugger), 0},
	{(uint16_t)offsetof(HelloWorld, _replay), 0},
	{(uint16_t)offsetof(HelloWorld, _replayCancelKeys), 0},
	{(uint16_t)offsetof(HelloWorld, _replayCallback), 1},
};
const As3Class HelloWorld_class = {
	"HelloWorld", &FlxGame_class, (void *(*)(void))HelloWorld_new,
	.gvt = &HelloWorld_gvt,
	.gcRefs = HelloWorld_gcRefs,
	.gcRefCount = 34,
};

HelloWorld *HelloWorld_new(void)
{
	if (!HelloWorld_inited)
		HelloWorld_static_init();
	HelloWorld *self = as3_alloc_class_obj(sizeof *self);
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
