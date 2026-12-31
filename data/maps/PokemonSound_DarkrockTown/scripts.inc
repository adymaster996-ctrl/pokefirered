PokemonSound_DarkrockTown_MapScripts::
	.byte 0

PokemonSound_DarkrockTown_EventScript_TownGuide::
	lock
	faceplayer
	msgbox PokemonSound_DarkrockTown_Text_TownGuide, MSGBOX_NPC
	release
	end

PokemonSound_DarkrockTown_Text_TownGuide::
	.string "Welcome to Darkrock Town!\\p"
	.string "Ancient ruins surround this settlement. Some paths are hidden behind rocky cliffs.\\p"
	.string "The Fairy Gym is here in town. Route 04 leads north to Crystal Town, while Route 05 heads south towards Skyfall Town.\\p"
	.string "Visit the Pokemon Center and explore carefully. The old ruins hold many secrets!$"
