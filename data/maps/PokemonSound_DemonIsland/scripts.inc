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
