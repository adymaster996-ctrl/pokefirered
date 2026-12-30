PokemonSound_DarkrockTown_MapScripts::
	.byte 0

PokemonSound_DarkrockTown_EventScript_TownGuide::
	lock
	faceplayer
	msgbox PokemonSound_DarkrockTown_Text_TownGuide, MSGBOX_NPC
	release
	end

PokemonSound_DarkrockTown_Text_TownGuide::
	.string "Welcome to Darkrock Town! "
	.string "Ancient ruins surround this settlement. Some paths are hidden behind rocky cliffs. "
	.string "Explore the island and enjoy your journey!$"
