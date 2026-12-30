PokemonSound_Gym3_Dragon_MapScripts::
	.byte 0

PokemonSound_Gym3_Dragon_EventScript_Leader::
	trainerbattle_single TRAINER_LEADER_LT_SURGE, PokemonSound_Gym3_Dragon_Text_Intro, PokemonSound_Gym3_Dragon_Text_Defeat, PokemonSound_Gym3_Dragon_EventScript_Defeated, NO_MUSIC
	msgbox PokemonSound_Gym3_Dragon_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_Gym3_Dragon_EventScript_Defeated::
	setflag FLAG_BADGE03_GET
	set_gym_trainers 3
	msgbox PokemonSound_Gym3_Dragon_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_Gym3_Dragon_Text_Intro::
	.string "I'm the DRAGON Gym Leader!\\pShow me what your team can do!$"

PokemonSound_Gym3_Dragon_Text_Defeat::
	.string "You've earned this victory.\\pYour Dragon challenge is complete!$"

PokemonSound_Gym3_Dragon_Text_After::
	.string "Well battled! Keep training for the next Gym.$"
