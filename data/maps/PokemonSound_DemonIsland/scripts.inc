PokemonSound_DemonIsland_MapScripts::
	.byte 0

PokemonSound_DemonIsland_EventScript_Guide::
	lock
	faceplayer
	msgbox PokemonSound_DemonIsland_Text_Guide, MSGBOX_NPC
	release
	end

PokemonSound_DemonIsland_Text_Guide::
	.string "Welcome to Demon Island. This was the stronghold of Team Demon. Explore carefully and remember the island's history.$"
