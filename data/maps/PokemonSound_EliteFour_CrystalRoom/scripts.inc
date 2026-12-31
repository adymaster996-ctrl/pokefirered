PokemonSound_EliteFour_CrystalRoom_MapScripts::
	.byte 0

PokemonSound_EliteFour_CrystalRoom_EventScript_Leader::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LANCE, PokemonSound_EliteFour_CrystalRoom_EventScript_PostBattle
	trainerbattle_single TRAINER_ELITE_FOUR_LANCE, PokemonSound_EliteFour_CrystalRoom_Text_Intro, PokemonSound_EliteFour_CrystalRoom_Text_Defeat, PokemonSound_EliteFour_CrystalRoom_EventScript_Defeated, NO_MUSIC
	msgbox PokemonSound_EliteFour_CrystalRoom_Text_PostBattle, MSGBOX_DEFAULT
	release
	end

PokemonSound_EliteFour_CrystalRoom_EventScript_Defeated::
	setflag FLAG_DEFEATED_LANCE
	msgbox PokemonSound_EliteFour_CrystalRoom_Text_PostBattle, MSGBOX_DEFAULT
	release
	end

PokemonSound_EliteFour_CrystalRoom_EventScript_PostBattle::
	msgbox PokemonSound_EliteFour_CrystalRoom_Text_PostBattle, MSGBOX_DEFAULT
	release
	end

PokemonSound_EliteFour_CrystalRoom_Text_Intro::
	.string "The Crystal trial tests patience and precision. Stand firm against my team!$"

PokemonSound_EliteFour_CrystalRoom_Text_Defeat::
	.string "Your determination shines brighter than crystal.$"

PokemonSound_EliteFour_CrystalRoom_Text_PostBattle::
	.string "The Crystal trial is complete. The Champion is ahead.$"
