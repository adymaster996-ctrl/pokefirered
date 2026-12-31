PokemonSound_AngelIsland_MapScripts::
	.byte 0

PokemonSound_AngelIsland_EventScript_Guide::
	lock
	faceplayer
	msgbox PokemonSound_AngelIsland_Text_Guide, MSGBOX_NPC
	release
	end

PokemonSound_AngelIsland_Text_Guide::
	.string "Welcome to Angel Island! Team Angel once defended this land. Its shores and paths remain open to every traveller.$"

PokemonSound_AngelIsland_EventScript_Historian::
	lock
	faceplayer
	msgbox PokemonSound_AngelIsland_Text_Historian, MSGBOX_NPC
	release
	end

PokemonSound_AngelIsland_Text_Historian::
	.string "The Angel faction fought to protect the islands. Their courage is remembered here, even after the war. The path north leads to the Angel Sanctuary.$"


PokemonSound_AngelIsland_EventScript_FactionEnvoy::
	lock
	faceplayer
	goto_if_set FLAG_POKEMON_SOUND_EVENT_1_CHOICE_MADE, PokemonSound_AngelIsland_EventScript_FactionChosen
	msgbox PokemonSound_AngelIsland_Text_FactionOffer, MSGBOX_YESNO
	compare VAR_RESULT, 0
	goto_if_eq PokemonSound_AngelIsland_EventScript_JoinAngel
	goto PokemonSound_AngelIsland_EventScript_JoinDemon

PokemonSound_AngelIsland_EventScript_JoinAngel::
	setflag FLAG_POKEMON_SOUND_EVENT_1_ANGEL
	setflag FLAG_POKEMON_SOUND_EVENT_1_CHOICE_MADE
	msgbox PokemonSound_AngelIsland_Text_JoinAngel, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelIsland_EventScript_JoinDemon::
	setflag FLAG_POKEMON_SOUND_EVENT_1_DEMON
	setflag FLAG_POKEMON_SOUND_EVENT_1_CHOICE_MADE
	msgbox PokemonSound_AngelIsland_Text_JoinDemon, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelIsland_EventScript_FactionChosen::
	goto_if_set FLAG_POKEMON_SOUND_EVENT_1_ANGEL, PokemonSound_AngelIsland_EventScript_AngelReminder
	msgbox PokemonSound_AngelIsland_Text_DemonReminder, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelIsland_EventScript_AngelReminder::
	msgbox PokemonSound_AngelIsland_Text_AngelReminder, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelIsland_Text_FactionOffer::
	.string "The Angel and Demon factions are gathering allies. Team Angel wants to protect the islands. Team Demon promises power, but its true purpose is uncertain.\pWill you join Team Angel?$"

PokemonSound_AngelIsland_Text_JoinAngel::
	.string "You chose Team Angel. We will defend the islands and the Pokémon who live here. Your choice will shape the missions ahead.$"

PokemonSound_AngelIsland_Text_JoinDemon::
	.string "You chose Team Demon. We welcome your strength. But remember: the faction's promises may hide a darker ambition.$"

PokemonSound_AngelIsland_Text_AngelReminder::
	.string "You stand with Team Angel. The islands need your help to keep the peace.$"

PokemonSound_AngelIsland_Text_DemonReminder::
	.string "You stand with Team Demon. Stay alert and learn what the faction truly plans.$"
