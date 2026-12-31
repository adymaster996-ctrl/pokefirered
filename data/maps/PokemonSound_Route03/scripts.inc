PokemonSound_Route03_MapScripts::
	.byte 0

PokemonSound_Route03_EventScript_Traveller::
	lock
	faceplayer
	msgbox PokemonSound_Route03_Text_Traveller, MSGBOX_NPC
	release
	end

PokemonSound_Route03_Text_Traveller::
	.string "This is Canopy Way, the forest road between Volcano Town and Crystal Town.\p"
	.string "Stay on the trail beneath the tall trees. Grass- and Bug-type Pokémon are often seen in this woodland.\p"
	.string "Continue north to reach Crystal Town. Its Gym is waiting for skilled Trainers!$"
