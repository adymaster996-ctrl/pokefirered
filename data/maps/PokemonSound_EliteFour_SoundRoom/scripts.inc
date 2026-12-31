PokemonSound_EliteFour_SoundRoom_MapScripts::
	.byte 0

PokemonSound_EliteFour_SoundRoom_EventScript_Leader::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_AGATHA, PokemonSound_EliteFour_SoundRoom_EventScript_PostBattle
	trainerbattle_single TRAINER_ELITE_FOUR_AGATHA, PokemonSound_EliteFour_SoundRoom_Text_Intro, PokemonSound_EliteFour_SoundRoom_Text_Defeat, PokemonSound_EliteFour_SoundRoom_EventScript_Defeated, NO_MUSIC
	msgbox PokemonSound_EliteFour_SoundRoom_Text_PostBattle, MSGBOX_DEFAULT
	release
	end

PokemonSound_EliteFour_SoundRoom_EventScript_Defeated::
	setflag FLAG_DEFEATED_AGATHA
	msgbox PokemonSound_EliteFour_SoundRoom_Text_PostBattle, MSGBOX_DEFAULT
	release
	end

PokemonSound_EliteFour_SoundRoom_EventScript_PostBattle::
	msgbox PokemonSound_EliteFour_SoundRoom_Text_PostBattle, MSGBOX_DEFAULT
	release
	end

PokemonSound_EliteFour_SoundRoom_Text_Intro::
	.string "Can you hear the rhythm of battle? My Sound team will test your timing and courage!$"

PokemonSound_EliteFour_SoundRoom_Text_Defeat::
	.string "Your battle rhythm is extraordinary. You have passed!$"

PokemonSound_EliteFour_SoundRoom_Text_PostBattle::
	.string "The Sound trial is complete. Face the Crystal guardian.$"
