PokemonSound_Gym1_Fire_MapScripts::
	.byte 0

PokemonSound_Gym1_Fire_EventScript_Leader::
	trainerbattle_single TRAINER_LEADER_BROCK, PokemonSound_Gym1_Fire_Text_Intro, PokemonSound_Gym1_Fire_Text_Defeat, PokemonSound_Gym1_Fire_EventScript_Defeated, NO_MUSIC
	msgbox PokemonSound_Gym1_Fire_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_Gym1_Fire_EventScript_Defeated::
	setflag FLAG_BADGE01_GET
	set_gym_trainers 1
	msgbox PokemonSound_Gym1_Fire_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_Gym1_Fire_Text_Intro::
	.string "I'm the FIRE Gym Leader!\\pShow me what your team can do!$"

PokemonSound_Gym1_Fire_Text_Defeat::
	.string "You've earned this victory.\\pYour Fire challenge is complete!$"

PokemonSound_Gym1_Fire_Text_After::
	.string "Well battled! Keep training for the next Gym.$"
