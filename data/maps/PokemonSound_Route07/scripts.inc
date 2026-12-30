PokemonSound_Route07_MapScripts::
	.byte 0

PokemonSound_Route07_EventScript_Traveller::
	lock
	faceplayer
	msgbox PokemonSound_Route07_Text_Traveller, MSGBOX_NPC
	release
	end

PokemonSound_Route07_Text_Traveller::
	.string "This is Coastal Way.\\p"
	.string "The sea breeze means Coastal Town and its harbour are close.\\p"
	.string "Keep exploring the island!$"
