PokemonSound_ObservatoryTown_MapScripts::
	.byte 0

PokemonSound_ObservatoryTown_EventScript_TownGuide::
	lock
	faceplayer
	msgbox PokemonSound_ObservatoryTown_Text_TownGuide, MSGBOX_NPC
	release
	end

PokemonSound_ObservatoryTown_Text_TownGuide::
	.string "Welcome to Observatory Town!\\p"
	.string "Researchers here study the stars and strange energy from the sky. The Sound Gym is nearby.\\p"
	.string "Route 07 leads back towards Coastal Town. The Floating Island can be reached from the eastern side of town.\\p"
	.string "They say the Pokemon League's Elite Four and Champion await above the clouds. Train well before making the journey!$"
