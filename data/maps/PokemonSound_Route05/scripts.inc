PokemonSound_Route05_MapScripts::
	.byte 0

PokemonSound_Route05_EventScript_Traveller::
	lock
	faceplayer
	msgbox PokemonSound_Route05_Text_Traveller, MSGBOX_NPC
	release
	end

PokemonSound_Route05_Text_Traveller::
	.string "This is Darkrock Road, the route between Darkrock Town and Skyfall Town.\\p"
	.string "Old ruins stand beyond the ridge. Keep your team ready, and watch for wild Pokemon among the rocks.\\p"
	.string "Darkrock Town is to the north. Follow the road south to reach Skyfall Town.\\p"
	.string "Take care as you explore the ancient places of this island!$"
