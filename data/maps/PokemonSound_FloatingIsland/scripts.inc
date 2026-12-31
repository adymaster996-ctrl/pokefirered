PokemonSound_FloatingIsland_MapScripts::
	.byte 0

PokemonSound_FloatingIsland_EventScript_Researcher::
	lock
	faceplayer
	msgbox PokemonSound_FloatingIsland_Text_Researcher, MSGBOX_NPC
	release
	end

PokemonSound_FloatingIsland_EventScript_Pilgrim::
	lock
	faceplayer
	msgbox PokemonSound_FloatingIsland_Text_Pilgrim, MSGBOX_NPC
	release
	end

PokemonSound_FloatingIsland_Text_Researcher::
	.string "The island's strange energy keeps it high above the clouds. The paths lead to the Angel and Demon islands, the Floating Sanctum, the Elite Four, and the Champion's Room.$"

PokemonSound_FloatingIsland_Text_Pilgrim::
	.string "From here, you can visit both islands. Their history is complicated, but both belong to this world now. The League challenge begins through the northern entrance.$"
