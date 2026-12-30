PokemonSound_ChampionRoom_MapScripts::
	.byte 0

PokemonSound_ChampionRoom_EventScript_Champion::
	lock
	faceplayer
	msgbox PokemonSound_ChampionRoom_Text_Intro, MSGBOX_DEFAULT
	trainerbattle_single TRAINER_CHAMPION_FIRST_CHARMANDER, PokemonSound_ChampionRoom_Text_IntroBattle, PokemonSound_ChampionRoom_Text_Defeat, PokemonSound_ChampionRoom_EventScript_Defeated, NO_MUSIC
	msgbox PokemonSound_ChampionRoom_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_ChampionRoom_EventScript_Defeated::
	setflag FLAG_DEFEATED_CHAMP
	setflag FLAG_SYS_GAME_CLEAR
	msgbox PokemonSound_ChampionRoom_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_ChampionRoom_Text_Intro::
	.string "You have defeated the Elite Four.\\pNow face the final challenge!$"

PokemonSound_ChampionRoom_Text_IntroBattle::
	.string "I am the Champion of this island!$"

PokemonSound_ChampionRoom_Text_Defeat::
	.string "You have proven your strength!$"

PokemonSound_ChampionRoom_Text_After::
	.string "Congratulations! You are the new Champion!$"
