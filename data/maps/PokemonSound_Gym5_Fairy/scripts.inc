PokemonSound_Gym5_Fairy_MapScripts::
	.byte 0

PokemonSound_Gym5_Fairy_EventScript_Leader::
	trainerbattle_single TRAINER_LEADER_KOGA, PokemonSound_Gym5_Fairy_Text_Intro, PokemonSound_Gym5_Fairy_Text_Defeat, PokemonSound_Gym5_Fairy_EventScript_Defeated, NO_MUSIC
	msgbox PokemonSound_Gym5_Fairy_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_Gym5_Fairy_EventScript_Defeated::
	setflag FLAG_BADGE05_GET
	set_gym_trainers 5
	msgbox PokemonSound_Gym5_Fairy_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_Gym5_Fairy_Text_Intro::
	.string "I'm the FAIRY Gym Leader!\\pShow me what your team can do!$"

PokemonSound_Gym5_Fairy_Text_Defeat::
	.string "You've earned this victory.\\pYour Fairy challenge is complete!$"

PokemonSound_Gym5_Fairy_Text_After::
	.string "Well battled! Keep training for the next Gym.$"
