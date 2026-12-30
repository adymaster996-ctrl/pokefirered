PokemonSound_StarterTown_MapScripts::
	.byte 0

PokemonSound_StarterTown_EventScript_IslandGuide::
	lock
	faceplayer
	msgbox PokemonSound_StarterTown_Text_IslandGuide, MSGBOX_NPC
	release
	end
