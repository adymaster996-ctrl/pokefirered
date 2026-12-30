PokemonSound_SkyfallTown_MapScripts::
	.byte 0

PokemonSound_SkyfallTown_EventScript_TownGuide::
	lock
	faceplayer
	msgbox PokemonSound_SkyfallTown_Text_TownGuide, MSGBOX_NPC
	release
	end

PokemonSound_SkyfallTown_Text_TownGuide::
	.string "Welcome to Skyfall Town!\\p"
	.string "On clear days, you can see the floating island above the clouds.\\p"
	.string "Explore the island and enjoy your journey!$"
