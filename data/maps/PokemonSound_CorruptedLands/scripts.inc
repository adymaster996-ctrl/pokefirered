PokemonSound_CorruptedLands_MapScripts::
	.byte 0

PokemonSound_CorruptedLands_EventScript_Researcher::
	lock
	faceplayer
	goto_if_set FLAG_POKEMON_SOUND_EVENT_3_FINAL_COMPLETE, PokemonSound_CorruptedLands_EventScript_Event4Available
	msgbox PokemonSound_CorruptedLands_Text_Sealed, MSGBOX_DEFAULT
	release
	end

PokemonSound_CorruptedLands_EventScript_Event4Available::
	msgbox PokemonSound_CorruptedLands_Text_Researcher, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_Event4Progress

PokemonSound_CorruptedLands_Text_Sealed::
	.string "The land is sealed by unstable corruption. The Antimatter Rift must be closed before anyone can enter.$"

PokemonSound_CorruptedLands_Text_Researcher::
	.string "You made it to the CORRUPTED LANDS. The surviving corruption has spread through this region. Your Pokémon remain safe, but the wild Pokémon and hostile Trainers are changing. The translator lets you understand them.$"
