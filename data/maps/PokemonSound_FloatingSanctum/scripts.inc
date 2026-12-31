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
	release
	end

PokemonSound_FloatingSanctum_EventScript_RayquazaCaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_RAYQUAZA
	msgbox PokemonSound_FloatingSanctum_Text_RayquazaCaught, MSGBOX_DEFAULT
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

PokemonSound_FloatingSanctum_EventScript_LATIOS::
	lock
	faceplayer
	msgbox PokemonSound_FloatingSanctum_Text_LATIOS, MSGBOX_DEFAULT
	seteventmon SPECIES_LATIOS, 55
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_LATIOSCaught
	release
	end

PokemonSound_FloatingSanctum_EventScript_LATIOSCaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_LATIOS
	msgbox PokemonSound_FloatingSanctum_Text_LATIOSCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_LATIOS::
	.string "A legendary presence stirs... LATIOS appears!$"

PokemonSound_FloatingSanctum_Text_LATIOSCaught::
	.string "LATIOS has joined your team!$"

PokemonSound_FloatingSanctum_EventScript_JIRACHI::
	lock
	faceplayer
	msgbox PokemonSound_FloatingSanctum_Text_JIRACHI, MSGBOX_DEFAULT
	seteventmon SPECIES_JIRACHI, 55
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_JIRACHICaught
	release
	end

PokemonSound_FloatingSanctum_EventScript_JIRACHICaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_JIRACHI
	msgbox PokemonSound_FloatingSanctum_Text_JIRACHICaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_JIRACHI::
	.string "A legendary presence stirs... JIRACHI appears!$"

PokemonSound_FloatingSanctum_Text_JIRACHICaught::
	.string "JIRACHI has joined your team!$"
