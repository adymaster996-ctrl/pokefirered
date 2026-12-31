PokemonSound_Route06_MapScripts::
	.byte 0

PokemonSound_Route06_EventScript_Traveller::
	lock
	faceplayer
	msgbox PokemonSound_Route06_Text_Traveller, MSGBOX_NPC
	release
	end

PokemonSound_Route06_Text_Traveller::
	.string "This is Skyfall Trail, the road between Skyfall Town and Coastal Town.\\p"
	.string "Look up on clear days. The Floating Island can be seen high above the clouds.\\p"
	.string "Skyfall Town is to the north. Follow the trail south to reach the coast.\\p"
	.string "Some say the Floating Island holds the secrets of the Pokemon League. Keep exploring!$"
