PokemonSound_ChampionRoom_MapScripts::
	.byte 0

PokemonSound_ChampionRoom_EventScript_Champion::
	lock
	faceplayer
	msgbox PokemonSound_ChampionRoom_Text_Intro, MSGBOX_DEFAULT
	compare VAR_STARTER_MON, 0
	goto_if_eq 0, PokemonSound_ChampionRoom_EventScript_PlayerChoseBulbasaur
	compare VAR_STARTER_MON, 1
	goto_if_eq 1, PokemonSound_ChampionRoom_EventScript_PlayerChoseSquirtle
	trainerbattle_single TRAINER_CHAMPION_FIRST_SQUIRTLE, PokemonSound_ChampionRoom_Text_IntroBattle, PokemonSound_ChampionRoom_Text_Defeat, PokemonSound_ChampionRoom_EventScript_Defeated, NO_MUSIC
	goto PokemonSound_ChampionRoom_EventScript_AfterBattle

PokemonSound_ChampionRoom_EventScript_PlayerChoseBulbasaur::
	trainerbattle_single TRAINER_CHAMPION_FIRST_CHARMANDER, PokemonSound_ChampionRoom_Text_IntroBattle, PokemonSound_ChampionRoom_Text_Defeat, PokemonSound_ChampionRoom_EventScript_Defeated, NO_MUSIC
	goto PokemonSound_ChampionRoom_EventScript_AfterBattle

PokemonSound_ChampionRoom_EventScript_PlayerChoseSquirtle::
	trainerbattle_single TRAINER_CHAMPION_FIRST_BULBASAUR, PokemonSound_ChampionRoom_Text_IntroBattle, PokemonSound_ChampionRoom_Text_Defeat, PokemonSound_ChampionRoom_EventScript_Defeated, NO_MUSIC
	goto PokemonSound_ChampionRoom_EventScript_AfterBattle

PokemonSound_ChampionRoom_EventScript_AfterBattle::
	msgbox PokemonSound_ChampionRoom_Text_After, MSGBOX_DEFAULT
	release
	end

PokemonSound_ChampionRoom_EventScript_Defeated::
	setflag FLAG_DEFEATED_CHAMP
	setflag FLAG_SYS_GAME_CLEAR
	setflag FLAG_POKEMON_SOUND_EVENT_2_STARTED
	msgbox PokemonSound_ChampionRoom_Text_After, MSGBOX_DEFAULT
	msgbox PokemonSound_ChampionRoom_Text_Event2Begins, MSGBOX_DEFAULT
	release
	end

PokemonSound_ChampionRoom_Text_Intro::
	.string "You have defeated the Elite Four.\pNow face the final challenge!$"

PokemonSound_ChampionRoom_Text_IntroBattle::
	.string "I am the Champion of this island!$"

PokemonSound_ChampionRoom_Text_Defeat::
	.string "You have proven your strength!$"

PokemonSound_ChampionRoom_Text_After::
	.string "Congratulations! You are the new Champion!$"


PokemonSound_ChampionRoom_Text_Event2Begins::
	.string "But the celebration is cut short...\p"
	.string "The sky twists as a strange rift tears open above the League.\p"
	.string "A Pokémon emerges from the distortion... GIRATINA, in its Altered Forme!\p"
	.string "The Fall of the Gods has begun!$"
