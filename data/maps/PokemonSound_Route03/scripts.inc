PokemonSound_Route03_MapScripts::
	.byte 0

PokemonSound_Route03_EventScript_Traveller::
	lock
	faceplayer
	msgbox PokemonSound_Route03_Text_Traveller, MSGBOX_NPC
	release
	end

PokemonSound_Route03_Text_Traveller::
	.string "This is Canopy Way.\\p"
	.string "Stay on the trail beneath the tall trees. Watch for wild Pokémon.\\p"
	.string "Keep exploring the island!$"
