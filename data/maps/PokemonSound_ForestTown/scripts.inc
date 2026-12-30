PokemonSound_ForestTown_MapScripts::
	.byte 0

PokemonSound_ForestTown_EventScript_TownGuide::
	lock
	faceplayer
	msgbox PokemonSound_ForestTown_Text_TownGuide, MSGBOX_NPC
	release
	end

PokemonSound_ForestTown_Text_TownGuide::
	.string "Welcome to Forest Town!\\p"
	.string "The forest trails are home to many Grass-type Pokémon. Our Gym trains Grass-type teams.\\p"
	.string "Explore the island and enjoy your journey!$"
