PokemonSound_Route07_MapScripts::
	.byte 0

PokemonSound_Route07_EventScript_Traveller::
	lock
	faceplayer
	msgbox PokemonSound_Route07_Text_Traveller, MSGBOX_NPC
	release
	end

PokemonSound_Route07_Text_Traveller::
	.string "This is Coastal Way, the road between Coastal Town and Observatory Town.\\p"
	.string "The sea breeze means Coastal Town and its harbour are close. Watch the shoreline for wild Pokemon.\\p"
	.string "Coastal Town is to the west. Follow the path east to reach Observatory Town.\\p"
	.string "Ask the sailors about safe sea crossings, and keep an eye on the horizon!$"
