PokemonSound_Route01_MapScripts::
	.byte 0

PokemonSound_Route01_EventScript_Traveller::
	lock
	faceplayer
	msgbox PokemonSound_Route01_Text_Traveller, MSGBOX_NPC
	release
	end

PokemonSound_Route01_Text_Traveller::
	.string "This is Pine Trail.\\p"
	.string "The trees grow thick here. Follow the marked path to Forest Town.\\p"
	.string "Keep exploring the island!$"
