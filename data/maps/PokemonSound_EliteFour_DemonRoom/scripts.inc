PokemonSound_EliteFour_DemonRoom_MapScripts::
	.byte 0

PokemonSound_EliteFour_DemonRoom_EventScript_Leader::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LORELEI, PokemonSound_EliteFour_DemonRoom_EventScript_PostBattle
	trainerbattle_single TRAINER_ELITE_FOUR_LORELEI, PokemonSound_EliteFour_DemonRoom_Text_Intro, PokemonSound_EliteFour_DemonRoom_Text_Defeat, PokemonSound_EliteFour_DemonRoom_EventScript_Defeated, NO_MUSIC
	msgbox PokemonSound_EliteFour_DemonRoom_Text_PostBattle, MSGBOX_DEFAULT
	release
	end

PokemonSound_EliteFour_DemonRoom_EventScript_Defeated::
	setflag FLAG_DEFEATED_LORELEI
	msgbox PokemonSound_EliteFour_DemonRoom_Text_PostBattle, MSGBOX_DEFAULT
	release
	end

PokemonSound_EliteFour_DemonRoom_EventScript_PostBattle::
	msgbox PokemonSound_EliteFour_DemonRoom_Text_PostBattle, MSGBOX_DEFAULT
	release
	end

PokemonSound_EliteFour_DemonRoom_Text_Intro::
	.string "I command the Demon Elite Four. Power without restraint will consume the world. Prove you can master it!$"

PokemonSound_EliteFour_DemonRoom_Text_Defeat::
	.string "Your strength is undeniable. The Demon trial is yours.$"

PokemonSound_EliteFour_DemonRoom_Text_PostBattle::
	.string "The Demon trial is complete. Continue to the Angel guardian.$"
