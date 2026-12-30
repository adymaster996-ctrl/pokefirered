PokemonSound_Gym6_Sound_MapScripts::
	.byte 0

PokemonSound_Gym6_Sound_EventScript_Leader::
	trainerbattle_single TRAINER_LEADER_SABRINA, PokemonSound_Gym6_Sound_Text_Intro, PokemonSound_Gym6_Sound_Text_Defeat, PokemonSound_Gym6_Sound_EventScript_Defeated, NO_MUSIC
	msgbox PokemonSound_Gym6_Sound_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_Gym6_Sound_EventScript_Defeated::
	setflag FLAG_BADGE06_GET
	set_gym_trainers 6
	msgbox PokemonSound_Gym6_Sound_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_Gym6_Sound_Text_Intro::
	.string "Welcome to the SOUND Gym!\\pLet us begin!$"

PokemonSound_Gym6_Sound_Text_Defeat::
	.string "A remarkable battle. You have won!$"

PokemonSound_Gym6_Sound_Text_After::
	.string "You earned this Gym victory. Onward to the next challenge!$"
