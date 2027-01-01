PokemonSound_Gym8_Cosmic_MapScripts::
	.byte 0

PokemonSound_Gym8_Cosmic_EventScript_Leader::
	trainerbattle_single TRAINER_LEADER_GIOVANNI, PokemonSound_Gym8_Cosmic_Text_DaxIntro, PokemonSound_Gym8_Cosmic_Text_DaxDefeat, PokemonSound_Gym8_Cosmic_EventScript_DefeatedLeader, NO_MUSIC
	goto_if_unset FLAG_GOT_TM26_FROM_GIOVANNI, ViridianCity_Gym_EventScript_GiveTM26
	msgbox PokemonSound_Gym8_Cosmic_Text_DaxPostBattle
	release
	end

PokemonSound_Gym8_Cosmic_EventScript_DefeatedLeader::
	setflag FLAG_DEFEATED_LEADER_GIOVANNI
	setflag FLAG_BADGE08_GET
	set_gym_trainers 8
	goto ViridianCity_Gym_EventScript_GiveTM26
	end

PokemonSound_Gym8_Cosmic_Text_DaxIntro::
	.string "I am DAX, the Cosmic Gym Leader! Show me how far your Pokémon have grown!$"
PokemonSound_Gym8_Cosmic_Text_DaxDefeat::
	.string "Incredible... You have mastered the power of the cosmos!$"
PokemonSound_Gym8_Cosmic_Text_DaxPostBattle::
	.string "You earned the Cosmic Badge. Keep reaching for the stars!$"
