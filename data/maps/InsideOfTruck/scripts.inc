InsideOfTruck_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, InsideOfTruck_OnLoad
	map_script MAP_SCRIPT_ON_RESUME, InsideOfTruck_OnResume
	.byte 0

InsideOfTruck_OnLoad:
	setmetatile 4, 1, METATILE_InsideOfTruck_ExitLight_Top, FALSE
	setmetatile 4, 2, METATILE_InsideOfTruck_ExitLight_Mid, FALSE
	setmetatile 4, 3, METATILE_InsideOfTruck_ExitLight_Bottom, FALSE
	end

InsideOfTruck_OnResume:
	setstepcallback STEP_CB_TRUCK
	end

InsideOfTruck_EventScript_SetIntroFlags::
	lockall
	setflag FLAG_HIDE_MAP_NAME_POPUP
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, InsideOfTruck_EventScript_SetIntroFlagsMale
	goto_if_eq VAR_RESULT, FEMALE, InsideOfTruck_EventScript_SetIntroFlagsFemale
	end

InsideOfTruck_EventScript_SetIntroFlagsMale::
	setrespawn HEAL_LOCATION_STARTING_POINT
	setvar VAR_LITTLEROOT_INTRO_STATE, 7
	setflag FLAG_UNUSED_0x2F7
	setflag FLAG_UNUSED_0x2FA
	setflag FLAG_UNUSED_0x310
	setflag FLAG_UNUSED_0x2DF
	setflag FLAG_UNUSED_0x331
	setvar VAR_LITTLEROOT_HOUSES_STATE_BRENDAN, 2
	setdynamicwarp MAP_LITTLEROOT_TOWN, 10, 10
	releaseall
	end

InsideOfTruck_EventScript_SetIntroFlagsFemale::
	setrespawn HEAL_LOCATION_STARTING_POINT
	setvar VAR_LITTLEROOT_INTRO_STATE, 7
	setflag FLAG_UNUSED_0x2F6
	setflag FLAG_UNUSED_0x2F9
	setflag FLAG_UNUSED_0x311
	setflag FLAG_UNUSED_0x2E0
	setflag FLAG_UNUSED_0x332
	setvar VAR_LITTLEROOT_HOUSES_STATE_MAY, 2
	setdynamicwarp MAP_LITTLEROOT_TOWN, 10, 10
	releaseall
	end

InsideOfTruck_EventScript_MovingBox::
	msgbox InsideOfTruck_Text_BoxPrintedWithMonLogo, MSGBOX_SIGN
	end

InsideOfTruck_Text_BoxPrintedWithMonLogo:
	.string "The box is printed with a POKéMON logo.\p"
	.string "It's a POKéMON brand moving and\n"
	.string "delivery service.$"

