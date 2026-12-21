RoseTestMap_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RoseTestMap_OnTransition
	.byte 0

RoseTestMap_OnTransition::
	goto_if_set FLAG_TEMP_1, RoseTestMap_OnTransition_End
	setflag FLAG_TEMP_1
	setflag FLAG_ROSE_PLAYABLE_MON
	setflag FLAG_SYS_POKEMON_GET
	setflag FLAG_SYS_B_DASH
	givemon SPECIES_MEOWSTIC_F, 10
RoseTestMap_OnTransition_End::
	end

RoseTestMap_Text_GotTestMon::
	.string "Acquired a {STR_VAR_1}!$"
