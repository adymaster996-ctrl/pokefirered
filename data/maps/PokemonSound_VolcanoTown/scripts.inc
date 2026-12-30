PokemonSound_VolcanoTown_MapScripts::
	.byte 0

PokemonSound_VolcanoTown_EventScript_TownGuide::
	lock
	faceplayer
	msgbox PokemonSound_VolcanoTown_Text_TownGuide, MSGBOX_NPC
	release
	end

PokemonSound_VolcanoTown_Text_TownGuide::
	.string "Welcome to Volcano Town!\\p"
	.string "The mountain is active, so stay on marked paths. The Fire and Dragon routes are nearby.\\p"
	.string "Explore the island and enjoy your journey!$"
