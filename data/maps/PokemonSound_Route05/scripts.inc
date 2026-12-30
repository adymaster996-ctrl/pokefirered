PokemonSound_Route05_MapScripts::
	.byte 0

PokemonSound_Route05_EventScript_Traveller::
	lock
	faceplayer
	msgbox PokemonSound_Route05_Text_Traveller, MSGBOX_NPC
	release
	end

PokemonSound_Route05_Text_Traveller::
	.string "This is Darkrock Road.\\p"
	.string "Old ruins stand beyond the ridge. Keep your team ready.\\p"
	.string "Keep exploring the island!$"
