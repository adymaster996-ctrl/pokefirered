PokemonSound_Route02_MapScripts::
	.byte 0

PokemonSound_Route02_EventScript_Traveller::
	lock
	faceplayer
	msgbox PokemonSound_Route02_Text_Traveller, MSGBOX_NPC
	release
	end

PokemonSound_Route02_Text_Traveller::
	.string "This is Ember Pass, the rocky road between Forest Town and Volcano Town.\p"
	.string "The warm air comes from the volcanic hills ahead. Watch for Rock- and Fire-type Pokémon in the tall grass.\p"
	.string "Follow the path south to reach Volcano Town and its Gym!$"
