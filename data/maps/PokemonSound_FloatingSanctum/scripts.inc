PokemonSound_FloatingSanctum_MapScripts::
	.byte 0

PokemonSound_FloatingSanctum_EventScript_Archivist::
	lock
	faceplayer
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_KYOGRE, PokemonSound_FloatingSanctum_EventScript_Kyogre
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_GROUDON, PokemonSound_FloatingSanctum_EventScript_Groudon
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_REGIROCK, PokemonSound_FloatingSanctum_EventScript_Regirock
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_REGICE, PokemonSound_FloatingSanctum_EventScript_Regice
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_REGISTEEL, PokemonSound_FloatingSanctum_EventScript_Registeel
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_LATIAS, PokemonSound_FloatingSanctum_EventScript_Latias
	msgbox PokemonSound_FloatingSanctum_Text_ArchivistComplete, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_EventScript_Kyogre::
	msgbox PokemonSound_FloatingSanctum_Text_Kyogre, MSGBOX_DEFAULT
	seteventmon SPECIES_KYOGRE, 70
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_KyogreCaught
	release
	end
PokemonSound_FloatingSanctum_EventScript_KyogreCaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_KYOGRE
	msgbox PokemonSound_FloatingSanctum_Text_Caught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_EventScript_Groudon::
	msgbox PokemonSound_FloatingSanctum_Text_Groudon, MSGBOX_DEFAULT
	seteventmon SPECIES_GROUDON, 70
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_GroudonCaught
	release
	end
PokemonSound_FloatingSanctum_EventScript_GroudonCaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_GROUDON
	msgbox PokemonSound_FloatingSanctum_Text_Caught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_EventScript_Regirock::
	msgbox PokemonSound_FloatingSanctum_Text_Regirock, MSGBOX_DEFAULT
	seteventmon SPECIES_REGIROCK, 65
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_RegirockCaught
	release
	end
PokemonSound_FloatingSanctum_EventScript_RegirockCaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_REGIROCK
	msgbox PokemonSound_FloatingSanctum_Text_Caught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_EventScript_Regice::
	msgbox PokemonSound_FloatingSanctum_Text_Regice, MSGBOX_DEFAULT
	seteventmon SPECIES_REGICE, 65
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_RegiceCaught
	release
	end
PokemonSound_FloatingSanctum_EventScript_RegiceCaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_REGICE
	msgbox PokemonSound_FloatingSanctum_Text_Caught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_EventScript_Registeel::
	msgbox PokemonSound_FloatingSanctum_Text_Registeel, MSGBOX_DEFAULT
	seteventmon SPECIES_REGISTEEL, 65
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_RegisteelCaught
	release
	end
PokemonSound_FloatingSanctum_EventScript_RegisteelCaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_REGISTEEL
	msgbox PokemonSound_FloatingSanctum_Text_Caught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_EventScript_Latias::
	msgbox PokemonSound_FloatingSanctum_Text_Latias, MSGBOX_DEFAULT
	seteventmon SPECIES_LATIAS, 70
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_LatiasCaught
	release
	end
PokemonSound_FloatingSanctum_EventScript_LatiasCaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_LATIAS
	msgbox PokemonSound_FloatingSanctum_Text_Caught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_Archivist::
	.string "This sanctum remembers the five great\n"
	.string "Gods: Arceus, Dialga, Palkia, Giratina,\n"
	.string "and Eternatus. I can call the sealed\n"
	.string "Legendaries one at a time. Return and\n"
	.string "speak to me after each capture; a failed\n"
	.string "attempt will not count toward the rift.$"

PokemonSound_FloatingSanctum_EventScript_Rayquaza::
	goto_if_set FLAG_POKEMON_SOUND_FOUGHT_RAYQUAZA, PokemonSound_FloatingSanctum_EventScript_RayquazaAlreadyCaught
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
	.string "A powerful presence stirs above the\n"
	.string "sanctum... Rayquaza descends!$"

PokemonSound_FloatingSanctum_Text_RayquazaCaught::
	.string "Rayquaza has joined your team! The\n"
	.string "sanctum falls silent once more.$"

PokemonSound_FloatingSanctum_Text_RayquazaFled::
	.string "Rayquaza has returned to the skies.$"

PokemonSound_FloatingSanctum_EventScript_RayquazaAlreadyCaught::
	msgbox PokemonSound_FloatingSanctum_Text_RayquazaAlreadyCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_RayquazaAlreadyCaught::
	.string "Rayquaza has already been captured!$"

PokemonSound_FloatingSanctum_EventScript_LATIOS::
	goto_if_set FLAG_POKEMON_SOUND_FOUGHT_LATIOS, PokemonSound_FloatingSanctum_EventScript_LATIOSAlreadyCaught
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

PokemonSound_FloatingSanctum_EventScript_LATIOSAlreadyCaught::
	msgbox PokemonSound_FloatingSanctum_Text_LATIOSAlreadyCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_LATIOSAlreadyCaught::
	.string "LATIOS has already been captured!$"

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
	goto_if_set FLAG_POKEMON_SOUND_FOUGHT_JIRACHI, PokemonSound_FloatingSanctum_EventScript_JIRACHIAlreadyCaught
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

PokemonSound_FloatingSanctum_EventScript_JIRACHIAlreadyCaught::
	msgbox PokemonSound_FloatingSanctum_Text_JIRACHIAlreadyCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_JIRACHIAlreadyCaught::
	.string "JIRACHI has already been captured!$"

PokemonSound_FloatingSanctum_EventScript_JIRACHICaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_JIRACHI
	msgbox PokemonSound_FloatingSanctum_Text_JIRACHICaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_JIRACHI::
	.string "A legendary presence stirs... JIRACHI appears!$"

PokemonSound_FloatingSanctum_Text_JIRACHICaught::
	.string "JIRACHI has joined your team!$"

PokemonSound_FloatingSanctum_EventScript_ARCEUS::
	goto_if_set FLAG_POKEMON_SOUND_FOUGHT_ARCEUS, PokemonSound_FloatingSanctum_EventScript_ARCEUSAlreadyCaught
	lock
	faceplayer
	msgbox PokemonSound_FloatingSanctum_Text_ARCEUS, MSGBOX_DEFAULT
	seteventmon SPECIES_ARCEUS, 80
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_ARCEUSCaught
	release
	end

PokemonSound_FloatingSanctum_EventScript_ARCEUSAlreadyCaught::
	msgbox PokemonSound_FloatingSanctum_Text_ARCEUSAlreadyCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_ARCEUSAlreadyCaught::
	.string "ARCEUS has already been captured!$"

PokemonSound_FloatingSanctum_EventScript_ARCEUSCaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_ARCEUS
	msgbox PokemonSound_FloatingSanctum_Text_ARCEUSCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_ARCEUS::
	.string "A divine presence gathers... ARCEUS appears!$"

PokemonSound_FloatingSanctum_Text_ARCEUSCaught::
	.string "ARCEUS has joined your team!$"

PokemonSound_FloatingSanctum_EventScript_DIALGA::
	goto_if_set FLAG_POKEMON_SOUND_FOUGHT_DIALGA, PokemonSound_FloatingSanctum_EventScript_DIALGAAlreadyCaught
	lock
	faceplayer
	msgbox PokemonSound_FloatingSanctum_Text_DIALGA, MSGBOX_DEFAULT
	seteventmon SPECIES_DIALGA, 75
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_DIALGACaught
	release
	end

PokemonSound_FloatingSanctum_EventScript_DIALGAAlreadyCaught::
	msgbox PokemonSound_FloatingSanctum_Text_DIALGAAlreadyCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_DIALGAAlreadyCaught::
	.string "DIALGA has already been captured!$"

PokemonSound_FloatingSanctum_EventScript_DIALGACaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_DIALGA
	msgbox PokemonSound_FloatingSanctum_Text_DIALGACaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_DIALGA::
	.string "A divine presence gathers... DIALGA appears!$"

PokemonSound_FloatingSanctum_Text_DIALGACaught::
	.string "DIALGA has joined your team!$"

PokemonSound_FloatingSanctum_EventScript_PALKIA::
	goto_if_set FLAG_POKEMON_SOUND_FOUGHT_PALKIA, PokemonSound_FloatingSanctum_EventScript_PALKIAAlreadyCaught
	lock
	faceplayer
	msgbox PokemonSound_FloatingSanctum_Text_PALKIA, MSGBOX_DEFAULT
	seteventmon SPECIES_PALKIA, 75
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_PALKIACaught
	release
	end

PokemonSound_FloatingSanctum_EventScript_PALKIAAlreadyCaught::
	msgbox PokemonSound_FloatingSanctum_Text_PALKIAAlreadyCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_PALKIAAlreadyCaught::
	.string "PALKIA has already been captured!$"

PokemonSound_FloatingSanctum_EventScript_PALKIACaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_PALKIA
	msgbox PokemonSound_FloatingSanctum_Text_PALKIACaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_PALKIA::
	.string "A divine presence gathers... PALKIA appears!$"

PokemonSound_FloatingSanctum_Text_PALKIACaught::
	.string "PALKIA has joined your team!$"

PokemonSound_FloatingSanctum_EventScript_GIRATINA::
	goto_if_set FLAG_POKEMON_SOUND_FOUGHT_GIRATINA, PokemonSound_FloatingSanctum_EventScript_GIRATINAAlreadyCaught
	lock
	faceplayer
	msgbox PokemonSound_FloatingSanctum_Text_GIRATINA, MSGBOX_DEFAULT
	seteventmon SPECIES_GIRATINA, 75
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_GIRATINACaught
	release
	end

PokemonSound_FloatingSanctum_EventScript_GIRATINAAlreadyCaught::
	msgbox PokemonSound_FloatingSanctum_Text_GIRATINAAlreadyCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_GIRATINAAlreadyCaught::
	.string "GIRATINA has already been captured!$"

PokemonSound_FloatingSanctum_EventScript_GIRATINACaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_GIRATINA
	msgbox PokemonSound_FloatingSanctum_Text_GIRATINACaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_GIRATINA::
	.string "A divine presence gathers... GIRATINA appears!$"

PokemonSound_FloatingSanctum_Text_GIRATINACaught::
	.string "GIRATINA has joined your team!$"


PokemonSound_FloatingSanctum_EventScript_MEW::
	goto_if_set FLAG_POKEMON_SOUND_FOUGHT_MEW, PokemonSound_FloatingSanctum_EventScript_MEWAlreadyCaught
	lock
	faceplayer
	msgbox PokemonSound_FloatingSanctum_Text_MEW, MSGBOX_DEFAULT
	seteventmon SPECIES_MEW, 50
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_MEWCaught
	release
	end

PokemonSound_FloatingSanctum_EventScript_MEWAlreadyCaught::
	msgbox PokemonSound_FloatingSanctum_Text_MEWAlreadyCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_MEWAlreadyCaught::
	.string "MEW has already been captured!$"

PokemonSound_FloatingSanctum_EventScript_MEWCaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_MEW
	msgbox PokemonSound_FloatingSanctum_Text_MEWCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_MEW::
	.string "A mythical presence appears... MEW!$"

PokemonSound_FloatingSanctum_Text_MEWCaught::
	.string "MEW has joined your team!$"

PokemonSound_FloatingSanctum_EventScript_CELEBI::
	goto_if_set FLAG_POKEMON_SOUND_FOUGHT_CELEBI, PokemonSound_FloatingSanctum_EventScript_CELEBIAlreadyCaught
	lock
	faceplayer
	msgbox PokemonSound_FloatingSanctum_Text_CELEBI, MSGBOX_DEFAULT
	seteventmon SPECIES_CELEBI, 50
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_CELEBICaught
	release
	end

PokemonSound_FloatingSanctum_EventScript_CELEBIAlreadyCaught::
	msgbox PokemonSound_FloatingSanctum_Text_CELEBIAlreadyCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_CELEBIAlreadyCaught::
	.string "CELEBI has already been captured!$"

PokemonSound_FloatingSanctum_EventScript_CELEBICaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_CELEBI
	msgbox PokemonSound_FloatingSanctum_Text_CELEBICaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_CELEBI::
	.string "A mythical presence appears... CELEBI!$"

PokemonSound_FloatingSanctum_Text_CELEBICaught::
	.string "CELEBI has joined your team!$"



PokemonSound_FloatingSanctum_EventScript_RAIKOU::
	goto_if_set FLAG_POKEMON_SOUND_FOUGHT_RAIKOU, PokemonSound_FloatingSanctum_EventScript_RAIKOUAlreadyCaught
	lock
	faceplayer
	msgbox PokemonSound_FloatingSanctum_Text_RAIKOU, MSGBOX_DEFAULT
	playmoncry SPECIES_RAIKOU, CRY_MODE_ENCOUNTER
	waitmoncry
	seteventmon SPECIES_RAIKOU, 60
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_RAIKOUGot
	release
	end

PokemonSound_FloatingSanctum_EventScript_RAIKOUAlreadyCaught::
	msgbox PokemonSound_FloatingSanctum_Text_RAIKOUAlreadyCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_RAIKOUAlreadyCaught::
	.string "RAIKOU has already been captured!$"

PokemonSound_FloatingSanctum_EventScript_RAIKOUGot::
	setflag FLAG_POKEMON_SOUND_FOUGHT_RAIKOU
	msgbox PokemonSound_FloatingSanctum_Text_RAIKOUGot, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_RAIKOU::
	.string "A flash of lightning crosses the sky... RAIKOU appears!$"

PokemonSound_FloatingSanctum_Text_RAIKOUGot::
	.string "RAIKOU has joined your team!$"

PokemonSound_FloatingSanctum_EventScript_ENTEI::
	goto_if_set FLAG_POKEMON_SOUND_FOUGHT_ENTEI, PokemonSound_FloatingSanctum_EventScript_ENTEIAlreadyCaught
	lock
	faceplayer
	msgbox PokemonSound_FloatingSanctum_Text_ENTEI, MSGBOX_DEFAULT
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
	waitmoncry
	seteventmon SPECIES_ENTEI, 60
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_ENTEIGot
	release
	end

PokemonSound_FloatingSanctum_EventScript_ENTEIAlreadyCaught::
	msgbox PokemonSound_FloatingSanctum_Text_ENTEIAlreadyCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_ENTEIAlreadyCaught::
	.string "ENTEI has already been captured!$"

PokemonSound_FloatingSanctum_EventScript_ENTEIGot::
	setflag FLAG_POKEMON_SOUND_FOUGHT_ENTEI
	msgbox PokemonSound_FloatingSanctum_Text_ENTEIGot, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_ENTEI::
	.string "A roar echoes across the sanctum... ENTEI appears!$"

PokemonSound_FloatingSanctum_Text_ENTEIGot::
	.string "ENTEI has joined your team!$"

PokemonSound_FloatingSanctum_EventScript_SUICUNE::
	goto_if_set FLAG_POKEMON_SOUND_FOUGHT_SUICUNE, PokemonSound_FloatingSanctum_EventScript_SUICUNEAlreadyCaught
	lock
	faceplayer
	msgbox PokemonSound_FloatingSanctum_Text_SUICUNE, MSGBOX_DEFAULT
	playmoncry SPECIES_SUICUNE, CRY_MODE_ENCOUNTER
	waitmoncry
	seteventmon SPECIES_SUICUNE, 60
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_SUICUNEGot
	release
	end

PokemonSound_FloatingSanctum_EventScript_SUICUNEAlreadyCaught::
	msgbox PokemonSound_FloatingSanctum_Text_SUICUNEAlreadyCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_SUICUNEAlreadyCaught::
	.string "SUICUNE has already been captured!$"

PokemonSound_FloatingSanctum_EventScript_SUICUNEGot::
	setflag FLAG_POKEMON_SOUND_FOUGHT_SUICUNE
	msgbox PokemonSound_FloatingSanctum_Text_SUICUNEGot, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_SUICUNE::
	.string "A cool mist gathers... SUICUNE appears!$"

PokemonSound_FloatingSanctum_Text_SUICUNEGot::
	.string "SUICUNE has joined your team!$"


PokemonSound_FloatingSanctum_EventScript_ETERNATUS::
	goto_if_set FLAG_POKEMON_SOUND_FOUGHT_ETERNATUS, PokemonSound_FloatingSanctum_EventScript_ETERNATUSAlreadyCaught
	lock
	faceplayer
	msgbox PokemonSound_FloatingSanctum_Text_ETERNATUS, MSGBOX_DEFAULT
	playmoncry SPECIES_ETERNATUS, CRY_MODE_ENCOUNTER
	waitmoncry
	seteventmon SPECIES_ETERNATUS, 80
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_ETERNATUSCaught
	release
	end

PokemonSound_FloatingSanctum_EventScript_ETERNATUSAlreadyCaught::
	msgbox PokemonSound_FloatingSanctum_Text_ETERNATUSAlreadyCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_ETERNATUSAlreadyCaught::
	.string "ETERNATUS has already been captured!$"

PokemonSound_FloatingSanctum_EventScript_ETERNATUSCaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_ETERNATUS
	msgbox PokemonSound_FloatingSanctum_Text_ETERNATUSCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_ETERNATUS::
	.string "A terrible force gathers... ETERNATUS, the God of Matter, appears!$"

PokemonSound_FloatingSanctum_Text_ETERNATUSCaught::
	.string "ETERNATUS has joined your team!$"


PokemonSound_FloatingSanctum_EventScript_NECROZMA::
	goto_if_set FLAG_POKEMON_SOUND_FOUGHT_NECROZMA, PokemonSound_FloatingSanctum_EventScript_NECROZMAAlreadyCaught
	lock
	faceplayer
	msgbox PokemonSound_FloatingSanctum_Text_NECROZMA, MSGBOX_DEFAULT
	playmoncry SPECIES_NECROZMA, CRY_MODE_ENCOUNTER
	waitmoncry
	seteventmon SPECIES_NECROZMA, 80
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_FloatingSanctum_EventScript_NECROZMACaught
	release
	end

PokemonSound_FloatingSanctum_EventScript_NECROZMAAlreadyCaught::
	msgbox PokemonSound_FloatingSanctum_Text_NECROZMAAlreadyCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_NECROZMAAlreadyCaught::
	.string "NECROZMA has already been captured!$"

PokemonSound_FloatingSanctum_EventScript_NECROZMACaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_NECROZMA
	msgbox PokemonSound_FloatingSanctum_Text_NECROZMACaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingSanctum_Text_NECROZMA::
	.string "The light fractures into darkness... NECROZMA, the God of Light, appears!$"

PokemonSound_FloatingSanctum_Text_NECROZMACaught::
	.string "NECROZMA has joined your team!$"


PokemonSound_FloatingSanctum_Text_ArchivistComplete::
	.string "The six sealed encounters are complete.\n"
	.string "The sanctum's remaining Legendaries await\n"
	.string "their own challenges.$"

PokemonSound_FloatingSanctum_Text_Kyogre::
	.string "The sea answers the sanctum's call...\n"
	.string "KYOGRE emerges from the deep!$"
PokemonSound_FloatingSanctum_Text_Groudon::
	.string "The stone floor trembles... GROUDON\n"
	.string "rises from beneath the sanctum!$"
PokemonSound_FloatingSanctum_Text_Regirock::
	.string "Ancient stone fragments assemble into\n"
	.string "REGIROCK!$"
PokemonSound_FloatingSanctum_Text_Regice::
	.string "A sudden chill fills the chamber...\n"
	.string "REGICE appears!$"
PokemonSound_FloatingSanctum_Text_Registeel::
	.string "Metallic footsteps echo through the hall...\n"
	.string "REGISTEEL challenges you!$"
PokemonSound_FloatingSanctum_Text_Latias::
	.string "A red shape glides through the air...\n"
	.string "LATIAS descends before you!$"
PokemonSound_FloatingSanctum_Text_Caught::
	.string "The Legendary Pokémon has been captured!\n"
	.string "Its power is recorded by the sanctum.$"
