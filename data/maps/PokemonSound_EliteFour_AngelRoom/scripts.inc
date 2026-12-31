PokemonSound_EliteFour_AngelRoom_MapScripts::
	.byte 0

PokemonSound_EliteFour_AngelRoom_EventScript_Leader::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_BRUNO, PokemonSound_EliteFour_AngelRoom_EventScript_PostBattle
	trainerbattle_single TRAINER_ELITE_FOUR_BRUNO, PokemonSound_EliteFour_AngelRoom_Text_Intro, PokemonSound_EliteFour_AngelRoom_Text_Defeat, PokemonSound_EliteFour_AngelRoom_EventScript_Defeated, NO_MUSIC
	msgbox PokemonSound_EliteFour_AngelRoom_Text_PostBattle, MSGBOX_DEFAULT
	release
	end

PokemonSound_EliteFour_AngelRoom_EventScript_Defeated::
	setflag FLAG_DEFEATED_BRUNO
	msgbox PokemonSound_EliteFour_AngelRoom_Text_PostBattle, MSGBOX_DEFAULT
	release
	end

PokemonSound_EliteFour_AngelRoom_EventScript_PostBattle::
	msgbox PokemonSound_EliteFour_AngelRoom_Text_PostBattle, MSGBOX_DEFAULT
	release
	end

PokemonSound_EliteFour_AngelRoom_Text_Intro::
	.string "I guard the Angel path. Strength must protect others, not rule them. Show me your resolve!$"

PokemonSound_EliteFour_AngelRoom_Text_Defeat::
	.string "Your heart and skill have passed the Angel trial.$"

PokemonSound_EliteFour_AngelRoom_Text_PostBattle::
	.string "The Angel trial is complete. The Sound guardian awaits.$"
