PokemonSound_DemonIsland_MapScripts::
	.byte 0

PokemonSound_DemonIsland_EventScript_Guide::
	lock
	faceplayer
	msgbox PokemonSound_DemonIsland_Text_Guide, MSGBOX_NPC
	release
	end

PokemonSound_DemonIsland_Text_Guide::
	.string "Welcome to Demon Island. This was the stronghold of Team Demon. Explore carefully and remember the island's history. The path north leads to the old Demon Lair.$"

PokemonSound_DemonIsland_EventScript_Scout::
	lock
	faceplayer
	msgbox PokemonSound_DemonIsland_Text_Scout, MSGBOX_NPC
	release
	end

PokemonSound_DemonIsland_Text_Scout::
	.string "I once followed Team Demon's orders. I know now that conquering the islands was wrong. This land can have a better future.$"

PokemonSound_DemonIsland_EventScript_AngelInformant::
	lock
	faceplayer
	goto_if_set FLAG_POKEMON_SOUND_EVENT_1_ANGEL, PokemonSound_DemonIsland_EventScript_AngelInformantChosen
	msgbox PokemonSound_DemonIsland_Text_InformantNoAngel, MSGBOX_DEFAULT
	release
	end

PokemonSound_DemonIsland_EventScript_AngelInformantChosen::
	goto_if_set FLAG_POKEMON_SOUND_ANGEL_MISSION_STARTED, PokemonSound_DemonIsland_EventScript_AngelIntelReady
	msgbox PokemonSound_DemonIsland_Text_InformantNoMission, MSGBOX_DEFAULT
	release
	end

PokemonSound_DemonIsland_EventScript_AngelIntelReady::
	setflag FLAG_POKEMON_SOUND_ANGEL_INTEL_FOUND
	msgbox PokemonSound_DemonIsland_Text_AngelIntel, MSGBOX_DEFAULT
	release
	end

PokemonSound_DemonIsland_Text_InformantNoAngel::
	.string "The informant watches you carefully but says nothing.$"

PokemonSound_DemonIsland_Text_InformantNoMission::
	.string "The informant whispers: Come back when your commander has given you an assignment.$"

PokemonSound_DemonIsland_Text_AngelIntel::
	.string "The informant shares a warning about Team Demon's plans to seize control of the islands. Take this back to your commander. People on both sides could be in danger.$"

PokemonSound_DemonIsland_EventScript_KYOGRE::
	lock
	faceplayer
	msgbox PokemonSound_DemonIsland_Text_KYOGRE, MSGBOX_DEFAULT
	seteventmon SPECIES_KYOGRE, 70
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_DemonIsland_EventScript_KYOGREDone
	release
	end

PokemonSound_DemonIsland_EventScript_KYOGREDone::
	setflag FLAG_POKEMON_SOUND_FOUGHT_KYOGRE
	msgbox PokemonSound_DemonIsland_Text_KYOGREDone, MSGBOX_DEFAULT
	release
	end

PokemonSound_DemonIsland_Text_KYOGRE::
	.string "A legendary presence stirs... KYOGRE appears!$"

PokemonSound_DemonIsland_Text_KYOGREDone::
	.string "KYOGRE has returned to the island's depths.$"

PokemonSound_DemonIsland_EventScript_REGISTEEL::
	lock
	faceplayer
	msgbox PokemonSound_DemonIsland_Text_REGISTEEL, MSGBOX_DEFAULT
	seteventmon SPECIES_REGISTEEL, 55
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_DemonIsland_EventScript_REGISTEELCaught
	release
	end

PokemonSound_DemonIsland_EventScript_REGISTEELCaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_REGISTEEL
	msgbox PokemonSound_DemonIsland_Text_REGISTEELCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_DemonIsland_Text_REGISTEEL::
	.string "A legendary presence stirs... REGISTEEL appears!$"

PokemonSound_DemonIsland_Text_REGISTEELCaught::
	.string "REGISTEEL has joined your team!$"

PokemonSound_DemonIsland_EventScript_LATIAS::
	lock
	faceplayer
	msgbox PokemonSound_DemonIsland_Text_LATIAS, MSGBOX_DEFAULT
	seteventmon SPECIES_LATIAS, 55
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_DemonIsland_EventScript_LATIASCaught
	release
	end

PokemonSound_DemonIsland_EventScript_LATIASCaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_LATIAS
	msgbox PokemonSound_DemonIsland_Text_LATIASCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_DemonIsland_Text_LATIAS::
	.string "A legendary presence stirs... LATIAS appears!$"

PokemonSound_DemonIsland_Text_LATIASCaught::
	.string "LATIAS has joined your team!$"
