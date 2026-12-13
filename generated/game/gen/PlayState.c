/* PlayState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT PlayState_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)FlxGroup_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxState_create = (void *)PlayState_create,
};
static const As3GcRef PlayState_gcRefs[] = {
	{(uint16_t)offsetof(PlayState, cameras), 0},
	{(uint16_t)offsetof(PlayState, members), 0},
	{(uint16_t)offsetof(PlayState, _sortIndex), 0},
};
const As3Class PlayState_class = {
	"PlayState", &FlxState_class, (void *(*)(void))PlayState_new,
	.gvt = &PlayState_gvt,
	.gcRefs = PlayState_gcRefs,
	.gcRefCount = 3,
};

PlayState *PlayState_new(void)
{
	PlayState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayState_class;
	self->length = NAN;
	PlayState_ctor(self);
	return self;
}

void PlayState_ctor(PlayState *self)
{
	SUPER(FlxState_ctor((FlxState *)self));
}

void PlayState_create(PlayState *self)
{
	AS3_SELF(self);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)FlxText_new(0, 0, 100, "Hello, World!", true));
	/* adds a 100x20 text field at position 0,0 (upper left) */
}

void PlayState_static_init(void)
{
}
