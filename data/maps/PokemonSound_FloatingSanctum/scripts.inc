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

PokemonSound_FloatingSanctum_EventScript_Rayquaza::
	lock
	faceplayer
	msgbox PokemonSound_FloatingSanctum_Text_Rayquaza, MSGBOX_DEFAULT
	seteventmon SPECIES_RAYQUAZA, 70
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_RayquazaCaught
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, PokemonSound_FloatingSanctum_EventScript_RayquazaDefeated
	release
	end

PokemonSound_FloatingSanctum_EventScript_RayquazaCaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_RAYQUAZA
	msgbox PokemonSound_FloatingSanctum_Text_RayquazaCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_EventScript_RayquazaDefeated::
	setflag FLAG_POKEMON_SOUND_FOUGHT_RAYQUAZA
	msgbox PokemonSound_FloatingSanctum_Text_RayquazaFled, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_Rayquaza::
	.string "A powerful presence stirs above the
"
	.string "sanctum... Rayquaza descends!$"

PokemonSound_FloatingSanctum_Text_RayquazaCaught::
	.string "Rayquaza has joined your team! The
"
	.string "sanctum falls silent once more.$"

PokemonSound_FloatingSanctum_Text_RayquazaFled::
	.string "Rayquaza has returned to the skies.$"
