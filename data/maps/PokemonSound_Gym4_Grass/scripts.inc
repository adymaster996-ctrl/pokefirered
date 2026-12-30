PokemonSound_Gym4_Grass_MapScripts::
	.byte 0

PokemonSound_Gym4_Grass_EventScript_Leader::
	trainerbattle_single TRAINER_LEADER_ERIKA, PokemonSound_Gym4_Grass_Text_Intro, PokemonSound_Gym4_Grass_Text_Defeat, PokemonSound_Gym4_Grass_EventScript_Defeated, NO_MUSIC
	msgbox PokemonSound_Gym4_Grass_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_Gym4_Grass_EventScript_Defeated::
	setflag FLAG_BADGE04_GET
	set_gym_trainers 4
	msgbox PokemonSound_Gym4_Grass_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_Gym4_Grass_Text_Intro::
	.string "I'm the GRASS Gym Leader!\\pShow me what your team can do!$"

PokemonSound_Gym4_Grass_Text_Defeat::
	.string "You've earned this victory.\\pYour Grass challenge is complete!$"

PokemonSound_Gym4_Grass_Text_After::
	.string "Well battled! Keep training for the next Gym.$"
