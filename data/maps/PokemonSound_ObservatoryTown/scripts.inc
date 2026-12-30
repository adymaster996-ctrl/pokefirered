PokemonSound_ObservatoryTown_MapScripts::
	.byte 0

PokemonSound_ObservatoryTown_EventScript_TownGuide::
	lock
	faceplayer
	msgbox PokemonSound_ObservatoryTown_Text_TownGuide, MSGBOX_NPC
	release
	end

PokemonSound_ObservatoryTown_Text_TownGuide::
	.string "Welcome to Observatory Town!\\p"
	.string "Researchers here study the stars and strange energy from the sky. The Cosmic Gym is nearby.\\p"
	.string "Explore the island and enjoy your journey!$"
