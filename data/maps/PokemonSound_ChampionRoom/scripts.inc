PokemonSound_ChampionRoom_MapScripts::
	.byte 0

PokemonSound_ChampionRoom_EventScript_Champion::
	lock
	faceplayer
	goto_if_set FLAG_POKEMON_SOUND_EVENT_2_STARTED, PokemonSound_ChampionRoom_EventScript_Event2Progress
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

PokemonSound_ChampionRoom_EventScript_Event2Progress::
	goto_if_set FLAG_POKEMON_SOUND_EVENT_2_ARCEUS_RESCUE, PokemonSound_ChampionRoom_EventScript_Event2Aftermath
	goto_if_set FLAG_POKEMON_SOUND_EVENT_2_PLAYER_DEFEATED, PokemonSound_ChampionRoom_EventScript_Event2Arceus
	goto_if_set FLAG_POKEMON_SOUND_EVENT_2_GIRATINA_X, PokemonSound_ChampionRoom_EventScript_Event2PlayerChallenge
	goto_if_set FLAG_POKEMON_SOUND_EVENT_2_GODS_FALLEN, PokemonSound_ChampionRoom_EventScript_Event2GiratinaX
	goto_if_set FLAG_POKEMON_SOUND_EVENT_2_GODS_ARRIVE, PokemonSound_ChampionRoom_EventScript_Event2GodsFall
	setflag FLAG_POKEMON_SOUND_EVENT_2_GODS_ARRIVE
	msgbox PokemonSound_ChampionRoom_Text_Event2GodsArrive, MSGBOX_DEFAULT
	release
	end

PokemonSound_ChampionRoom_EventScript_Event2GodsFall::
	setflag FLAG_POKEMON_SOUND_EVENT_2_GODS_FALLEN
	msgbox PokemonSound_ChampionRoom_Text_Event2GodsFall, MSGBOX_DEFAULT
	release
	end

PokemonSound_ChampionRoom_EventScript_Event2GiratinaX::
	setflag FLAG_POKEMON_SOUND_EVENT_2_GIRATINA_X
	msgbox PokemonSound_ChampionRoom_Text_Event2GiratinaX, MSGBOX_DEFAULT
	release
	end

PokemonSound_ChampionRoom_EventScript_Event2PlayerChallenge::
	trainerbattle_single TRAINER_POKEMON_SOUND_GIRATINA_X, PokemonSound_ChampionRoom_Text_GiratinaXIntro, PokemonSound_ChampionRoom_Text_GiratinaXDefeat, PokemonSound_ChampionRoom_EventScript_Event2PlayerDefeated, NO_MUSIC
	goto PokemonSound_ChampionRoom_EventScript_Event2PlayerWon

PokemonSound_ChampionRoom_EventScript_Event2PlayerDefeated::
	setflag FLAG_POKEMON_SOUND_EVENT_2_PLAYER_DEFEATED
	msgbox PokemonSound_ChampionRoom_Text_Event2PlayerChallenge, MSGBOX_DEFAULT
	goto PokemonSound_ChampionRoom_EventScript_Event2Arceus

PokemonSound_ChampionRoom_EventScript_Event2PlayerWon::
	setflag FLAG_POKEMON_SOUND_EVENT_2_PLAYER_DEFEATED
	msgbox PokemonSound_ChampionRoom_Text_Event2PlayerWon, MSGBOX_DEFAULT
	goto PokemonSound_ChampionRoom_EventScript_Event2Arceus

PokemonSound_ChampionRoom_EventScript_Event2Arceus::
	setflag FLAG_POKEMON_SOUND_EVENT_2_ARCEUS_RESCUE
	msgbox PokemonSound_ChampionRoom_Text_Event2Arceus, MSGBOX_DEFAULT
	release
	end

PokemonSound_ChampionRoom_EventScript_Event2Aftermath::
	msgbox PokemonSound_ChampionRoom_Text_Event2Aftermath, MSGBOX_DEFAULT
	release
	end

PokemonSound_ChampionRoom_Text_Event2GodsArrive::
	.string "The Champion's voice echoes through the chamber: Giratina will erase every Pokémon that refuses to obey, while the Champion's own team is spared.\pThe God Pokémon arrive to stop the destruction. Dialga, Palkia, and Eternatus confront Giratina!$"

PokemonSound_ChampionRoom_Text_Event2GodsFall::
	.string "The clash shakes the League. Giratina transforms into Mega Giratina X and overwhelms Dialga, Palkia, and Eternatus. One by one, the Gods fall. The rift grows wider!$"

PokemonSound_ChampionRoom_Text_Event2GiratinaX::
	.string "Mega Giratina X turns toward you. Its power is beyond anything you have faced. You stand your ground, but this battle is one you cannot win...$"

PokemonSound_ChampionRoom_Text_Event2PlayerChallenge::
	.string "Your team is defeated. As darkness closes over the chamber, a brilliant light breaks through the rift. ARCEUS has arrived!$"

PokemonSound_ChampionRoom_Text_Event2Arceus::
	.string "Arceus defeats Giratina and calms the rift. The corruption fades, and Giratina is freed from the Champion's control. The surviving Gods begin to recover.$"

PokemonSound_ChampionRoom_Text_Event2Aftermath::
	.string "The Fall of the Gods has ended. Arceus watches over the restored League, and Giratina is free. The Champion's reign is over.$"


PokemonSound_ChampionRoom_Text_GiratinaXIntro::
	.string "GIRATINA X: The Gods have fallen. Now face my power!$"

PokemonSound_ChampionRoom_Text_GiratinaXDefeat::
	.string "GIRATINA X: You have struck me, but the rift still feeds my power!$"

PokemonSound_ChampionRoom_Text_Event2PlayerWon::
	.string "Your strongest attack strikes Giratina X, but the rift absorbs the impact. Giratina overwhelms you as a brilliant light breaks through... ARCEUS has arrived!$"
