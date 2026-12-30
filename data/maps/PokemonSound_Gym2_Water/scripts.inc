PokemonSound_Gym2_Water_MapScripts::
	.byte 0

PokemonSound_Gym2_Water_EventScript_Leader::
	trainerbattle_single TRAINER_LEADER_MISTY, PokemonSound_Gym2_Water_Text_Intro, PokemonSound_Gym2_Water_Text_Defeat, PokemonSound_Gym2_Water_EventScript_Defeated, NO_MUSIC
	msgbox PokemonSound_Gym2_Water_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_Gym2_Water_EventScript_Defeated::
	setflag FLAG_BADGE02_GET
	set_gym_trainers 2
	msgbox PokemonSound_Gym2_Water_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_Gym2_Water_Text_Intro::
	.string "I'm the WATER Gym Leader!\\pShow me what your team can do!$"

PokemonSound_Gym2_Water_Text_Defeat::
	.string "You've earned this victory.\\pYour Water challenge is complete!$"

PokemonSound_Gym2_Water_Text_After::
	.string "Well battled! Keep training for the next Gym.$"
