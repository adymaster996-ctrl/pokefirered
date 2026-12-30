PokemonSound_Route02_MapScripts::
	.byte 0

PokemonSound_Route02_EventScript_Traveller::
	lock
	faceplayer
	msgbox PokemonSound_Route02_Text_Traveller, MSGBOX_NPC
	release
	end

PokemonSound_Route02_Text_Traveller::
	.string "This is Ember Pass.\\p"
	.string "Warm air rises from the rocks. Volcano Town lies beyond this route.\\p"
	.string "Keep exploring the island!$"
