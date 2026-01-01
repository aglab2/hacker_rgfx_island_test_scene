#include <ultra64.h>
#include "sm64.h"
#include "behavior_data.h"
#include "model_ids.h"
#include "seq_ids.h"
#include "dialog_ids.h"
#include "segment_symbols.h"
#include "level_commands.h"

#include "game/level_update.h"

#include "levels/scripts.h"

#include "actors/common1.h"
#include "make_const_nonconst.h"
#include "levels/castle_grounds/header.h"

/* Fast64 begin persistent block [scripts] */
/* Fast64 end persistent block [scripts] */

const LevelScript level_castle_grounds_entry[] = {
	INIT_LEVEL(),
	LOAD_YAY0(0x07, _castle_grounds_segment_7SegmentRomStart, _castle_grounds_segment_7SegmentRomEnd), 
	LOAD_YAY0(0x0A, _water_skybox_yay0SegmentRomStart, _water_skybox_yay0SegmentRomEnd), 
	ALLOC_LEVEL_POOL(),
	MARIO(MODEL_MARIO, 0x00000001, bhvMario), 
	LOAD_MODEL_FROM_GEO(MODEL_BeachBallSpecular, BeachBallSpecular_geo), 
	LOAD_MODEL_FROM_GEO(MODEL_BeachBallTexSpecular, BeachBallTexSpecular_geo), 
	LOAD_MODEL_FROM_GEO(MODEL_BeachBallHilite, BeachBallHilite_geo), 
	LOAD_MODEL_FROM_GEO(MODEL_PunchBowl, PunchBowl_geo), 
	LOAD_MODEL_FROM_GEO(MODEL_Turtle, Turtle_geo), 
	LOAD_MODEL_FROM_GEO(MODEL_BumpMapSphere, BumpMapSphere_geo), 
	/* Fast64 begin persistent block [level commands] */
	/* Fast64 end persistent block [level commands] */

	AREA(1, castle_grounds_area_1),
		OBJECT(MODEL_BeachBallSpecular, 280, 227, 286, 0, 0, 0, 0x00000000, bhvUnusedFakeStar),
		OBJECT(MODEL_BeachBallTexSpecular, 160, 227, 286, 0, 0, 0, 0x00000000, bhvUnusedFakeStar),
		OBJECT(MODEL_BeachBallHilite, 40, 227, 286, 0, 0, 0, 0x00000000, bhvUnusedFakeStar),
		OBJECT(MODEL_PunchBowl, 298, 241, 15, 0, 0, 0, 0x00000000, bhvUnusedFakeStar),
		OBJECT(MODEL_Turtle, 178, 225, 15, 0, 0, 0, 0x00000000, bhvUnusedFakeStar),
		OBJECT(MODEL_BumpMapSphere, 58, 241, 15, 0, 0, 0, 0x00000000, bhvUnusedFakeStar),
		MARIO_POS(0x01, 0, 183, 211, -201),
		TERRAIN(castle_grounds_area_1_collision),
		MACRO_OBJECTS(castle_grounds_area_1_macro_objs),
		SET_BACKGROUND_MUSIC(0x00, SEQ_LEVEL_GRASS),
		TERRAIN_TYPE(TERRAIN_GRASS),
		/* Fast64 begin persistent block [area commands] */
		/* Fast64 end persistent block [area commands] */
	END_AREA(),
	FREE_LEVEL_POOL(),
	MARIO_POS(0x01, 0, 183, 211, -201),
	CALL(0, lvl_init_or_update),
	CALL_LOOP(1, lvl_init_or_update),
	CLEAR_LEVEL(),
	SLEEP_BEFORE_EXIT(1),
	EXIT(),
};