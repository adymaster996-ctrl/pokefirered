PokemonSound_CoastalTown_MapScripts::
	.byte 0

PokemonSound_CoastalTown_EventScript_TownGuide::
	lock
	faceplayer
	msgbox PokemonSound_CoastalTown_Text_TownGuide, MSGBOX_NPC
	release
	end

PokemonSound_CoastalTown_Text_TownGuide::
	.string "Welcome to Coastal Town!\\p"
	.string "The harbour connects this town to the island's sea routes. Ask the sailors about safe crossings.\\p"
	.string "Explore the island and enjoy your journey!$"
