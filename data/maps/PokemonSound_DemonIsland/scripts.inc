PokemonSound_DemonIsland_MapScripts::
	.byte 0

PokemonSound_DemonIsland_EventScript_Guide::
	lock
	faceplayer
	msgbox PokemonSound_DemonIsland_Text_Guide, MSGBOX_NPC
	release
	end

PokemonSound_DemonIsland_Text_Guide::
	.string "Welcome to Demon Island. This was the stronghold of Team Demon. Explore carefully and remember the island's history. The path north leads to the old Demon Lair.$"

PokemonSound_DemonIsland_EventScript_Scout::
	lock
	faceplayer
	msgbox PokemonSound_DemonIsland_Text_Scout, MSGBOX_NPC
	release
	end

PokemonSound_DemonIsland_Text_Scout::
	.string "I once followed Team Demon's orders. I know now that conquering the islands was wrong. This land can have a better future.$"

PokemonSound_DemonIsland_EventScript_AngelInformant::
	lock
	faceplayer
	goto_if_set FLAG_POKEMON_SOUND_EVENT_1_ANGEL, PokemonSound_DemonIsland_EventScript_AngelInformantChosen
	msgbox PokemonSound_DemonIsland_Text_InformantNoAngel, MSGBOX_DEFAULT
	release
	end

PokemonSound_DemonIsland_EventScript_AngelInformantChosen::
	goto_if_set FLAG_POKEMON_SOUND_ANGEL_MISSION_STARTED, PokemonSound_DemonIsland_EventScript_AngelIntelReady
	msgbox PokemonSound_DemonIsland_Text_InformantNoMission, MSGBOX_DEFAULT
	release
	end

PokemonSound_DemonIsland_EventScript_AngelIntelReady::
	setflag FLAG_POKEMON_SOUND_ANGEL_INTEL_FOUND
	msgbox PokemonSound_DemonIsland_Text_AngelIntel, MSGBOX_DEFAULT
	release
	end

PokemonSound_DemonIsland_Text_InformantNoAngel::
	.string "The informant watches you carefully but says nothing.$"

PokemonSound_DemonIsland_Text_InformantNoMission::
	.string "The informant whispers: "Come back when your commander has given you an assignment."$"

PokemonSound_DemonIsland_Text_AngelIntel::
	.string "The informant shares a warning about Team Demon's plans to seize control of the islands. "Take this back to your commander. People on both sides could be in danger."$"
