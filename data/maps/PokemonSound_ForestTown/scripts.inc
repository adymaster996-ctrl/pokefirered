PokemonSound_ForestTown_MapScripts::
	.byte 0

PokemonSound_ForestTown_EventScript_TownGuide::
	lock
	faceplayer
	msgbox PokemonSound_ForestTown_Text_TownGuide, MSGBOX_NPC
	release
	end

PokemonSound_ForestTown_Text_TownGuide::
	.string "Welcome to Forest Town!\p"
	.string "The forest trails are home to many Grass-type Pokémon. Our Gym trains Grass-type teams.\p"
	.string "Pine Trail leads back to Starter Town. The southern road continues towards the next part of the island.\p"
	.string "Visit the Pokémon Center before challenging the Grass Gym!$"
