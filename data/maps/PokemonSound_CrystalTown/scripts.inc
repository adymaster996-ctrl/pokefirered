PokemonSound_CrystalTown_MapScripts::
	.byte 0

PokemonSound_CrystalTown_EventScript_TownGuide::
	lock
	faceplayer
	msgbox PokemonSound_CrystalTown_Text_TownGuide, MSGBOX_NPC
	release
	end

PokemonSound_CrystalTown_Text_TownGuide::
	.string "Welcome to Crystal Town!\\p"
	.string "These caves contain unusual minerals. The Crystal Gym studies their energy.\\p"
	.string "Explore the island and enjoy your journey!$"
