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
