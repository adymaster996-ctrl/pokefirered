PokemonSound_FloatingSanctum_MapScripts::
	.byte 0

PokemonSound_FloatingSanctum_EventScript_Archivist::
	lock
	faceplayer
	msgbox PokemonSound_FloatingSanctum_Text_Archivist, MSGBOX_NPC
	release
	end

PokemonSound_FloatingSanctum_Text_Archivist::
	.string "This sanctum remembers the five great\n"
	.string "Gods: Arceus, Dialga, Palkia, Giratina,\n"
	.string "and Eternatus.$"
