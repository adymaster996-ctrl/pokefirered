PokemonSound_Route04_MapScripts::
	.byte 0

PokemonSound_Route04_EventScript_Traveller::
	lock
	faceplayer
	msgbox PokemonSound_Route04_Text_Traveller, MSGBOX_NPC
	release
	end

PokemonSound_Route04_Text_Traveller::
	.string "This is Crystal Path.\\p"
	.string "The stones sparkle, but some paths are slippery. Take care.\\p"
	.string "Keep exploring the island!$"
