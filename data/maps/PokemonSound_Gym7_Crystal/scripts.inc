PokemonSound_Gym7_Crystal_MapScripts::
	.byte 0

PokemonSound_Gym7_Crystal_EventScript_Leader::
	trainerbattle_single TRAINER_LEADER_BLAINE, PokemonSound_Gym7_Crystal_Text_Intro, PokemonSound_Gym7_Crystal_Text_Defeat, PokemonSound_Gym7_Crystal_EventScript_Defeated, NO_MUSIC
	msgbox PokemonSound_Gym7_Crystal_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_Gym7_Crystal_EventScript_Defeated::
	setflag FLAG_BADGE07_GET
	set_gym_trainers 7
	msgbox PokemonSound_Gym7_Crystal_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_Gym7_Crystal_Text_Intro::
	.string "Welcome to the CRYSTAL Gym!\\pLet us begin!$"

PokemonSound_Gym7_Crystal_Text_Defeat::
	.string "A remarkable battle. You have won!$"

PokemonSound_Gym7_Crystal_Text_After::
	.string "You earned this Gym victory. Onward to the next challenge!$"
