PokemonSound_StarterTown_MapScripts::
	.byte 0

PokemonSound_StarterTown_EventScript_IslandGuide::
	lock
	faceplayer
	msgbox PokemonSound_StarterTown_Text_IslandGuide, MSGBOX_NPC
	release
	end

PokemonSound_StarterTown_EventScript_TownGuide::
	lock
	faceplayer
	msgbox PokemonSound_StarterTown_Text_TownGuide, MSGBOX_NPC
	release
	end

PokemonSound_StarterTown_Text_TownGuide::
	.string "Welcome to Starter Town!\\p"
	.string "Your journey begins here. The island's seven routes lead to seven other towns.\\p"
	.string "Explore the island and enjoy your journey!$"
