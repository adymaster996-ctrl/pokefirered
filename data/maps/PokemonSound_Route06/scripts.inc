PokemonSound_Route06_MapScripts::
	.byte 0

PokemonSound_Route06_EventScript_Traveller::
	lock
	faceplayer
	msgbox PokemonSound_Route06_Text_Traveller, MSGBOX_NPC
	release
	end

PokemonSound_Route06_Text_Traveller::
	.string "This is Skyfall Trail.\\p"
	.string "Look up on clear days. The floating island can be seen from here.\\p"
	.string "Keep exploring the island!$"
