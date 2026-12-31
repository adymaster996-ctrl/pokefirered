PokemonSound_Route04_MapScripts::
	.byte 0

PokemonSound_Route04_EventScript_Traveller::
	lock
	faceplayer
	msgbox PokemonSound_Route04_Text_Traveller, MSGBOX_NPC
	release
	end

PokemonSound_Route04_Text_Traveller::
	.string "This is Crystal Path, the road between Crystal Town and Darkrock Town.\\p"
	.string "The stones sparkle, but the uneven ground can be slippery. Watch your step!\\p"
	.string "Crystal Town lies to the north. Darkrock Town and its ancient ruins are to the south.\\p"
	.string "Prepare your team before continuing your island journey!$"
