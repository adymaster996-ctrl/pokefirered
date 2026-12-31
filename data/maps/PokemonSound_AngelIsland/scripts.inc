PokemonSound_AngelIsland_MapScripts::
	.byte 0

PokemonSound_AngelIsland_EventScript_Guide::
	lock
	faceplayer
	msgbox PokemonSound_AngelIsland_Text_Guide, MSGBOX_NPC
	release
	end

PokemonSound_AngelIsland_Text_Guide::
	.string "Welcome to Angel Island! Team Angel once defended this land. Its shores and paths remain open to every traveller.$"

PokemonSound_AngelIsland_EventScript_Historian::
	lock
	faceplayer
	msgbox PokemonSound_AngelIsland_Text_Historian, MSGBOX_NPC
	release
	end

PokemonSound_AngelIsland_Text_Historian::
	.string "The Angel faction fought to protect the islands. Their courage is remembered here, even after the war. The path north leads to the Angel Sanctuary.$"


PokemonSound_AngelIsland_EventScript_FactionEnvoy::
	lock
	faceplayer
	goto_if_set FLAG_POKEMON_SOUND_EVENT_1_CHOICE_MADE, PokemonSound_AngelIsland_EventScript_FactionChosen
	msgbox PokemonSound_AngelIsland_Text_FactionOffer, MSGBOX_YESNO
	compare VAR_RESULT, 0
	goto_if_eq PokemonSound_AngelIsland_EventScript_JoinAngel
	goto PokemonSound_AngelIsland_EventScript_JoinDemon

PokemonSound_AngelIsland_EventScript_JoinAngel::
	setflag FLAG_POKEMON_SOUND_EVENT_1_ANGEL
	setflag FLAG_POKEMON_SOUND_EVENT_1_CHOICE_MADE
	msgbox PokemonSound_AngelIsland_Text_JoinAngel, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelIsland_EventScript_JoinDemon::
	setflag FLAG_POKEMON_SOUND_EVENT_1_DEMON
	setflag FLAG_POKEMON_SOUND_EVENT_1_CHOICE_MADE
	msgbox PokemonSound_AngelIsland_Text_JoinDemon, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelIsland_EventScript_FactionChosen::
	goto_if_set FLAG_POKEMON_SOUND_EVENT_1_ANGEL, PokemonSound_AngelIsland_EventScript_AngelReminder
	msgbox PokemonSound_AngelIsland_Text_DemonReminder, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelIsland_EventScript_AngelReminder::
	msgbox PokemonSound_AngelIsland_Text_AngelReminder, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelIsland_Text_FactionOffer::
	.string "The Angel and Demon factions are gathering allies. Team Angel wants to protect the islands. Team Demon promises power, but its true purpose is uncertain.\pWill you join Team Angel?$"

PokemonSound_AngelIsland_Text_JoinAngel::
	.string "You chose Team Angel. We will defend the islands and the Pokémon who live here. Your choice will shape the missions ahead.$"

PokemonSound_AngelIsland_Text_JoinDemon::
	.string "You chose Team Demon. We welcome your strength. But remember: the faction's promises may hide a darker ambition.$"

PokemonSound_AngelIsland_Text_AngelReminder::
	.string "You stand with Team Angel. The islands need your help to keep the peace.$"

PokemonSound_AngelIsland_Text_DemonReminder::
	.string "You stand with Team Demon. Stay alert and learn what the faction truly plans.$"

PokemonSound_AngelIsland_EventScript_DemonInformant::
	lock
	faceplayer
	goto_if_set FLAG_POKEMON_SOUND_EVENT_1_DEMON, PokemonSound_AngelIsland_EventScript_DemonInformantChosen
	msgbox PokemonSound_AngelIsland_Text_InformantNoDemon, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelIsland_EventScript_DemonInformantChosen::
	goto_if_set FLAG_POKEMON_SOUND_DEMON_MISSION_STARTED, PokemonSound_AngelIsland_EventScript_DemonIntelReady
	msgbox PokemonSound_AngelIsland_Text_InformantNoMission, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelIsland_EventScript_DemonIntelReady::
	setflag FLAG_POKEMON_SOUND_DEMON_INTEL_FOUND
	msgbox PokemonSound_AngelIsland_Text_DemonIntel, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelIsland_Text_InformantNoDemon::
	.string "The informant keeps their distance. They are not looking for you.$"

PokemonSound_AngelIsland_Text_InformantNoMission::
	.string "The informant whispers: Come back when your commander has given you an assignment.$"

PokemonSound_AngelIsland_Text_DemonIntel::
	.string "The informant quietly shares Team Angel's defensive preparations. Take this information back to your commander. I hope you understand what your faction intends to do with it.$"

PokemonSound_AngelIsland_EventScript_GROUDON::
	lock
	faceplayer
	msgbox PokemonSound_AngelIsland_Text_GROUDON, MSGBOX_DEFAULT
	seteventmon SPECIES_GROUDON, 70
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_AngelIsland_EventScript_GROUDONDone
	release
	end

PokemonSound_AngelIsland_EventScript_GROUDONDone::
	setflag FLAG_POKEMON_SOUND_FOUGHT_GROUDON
	msgbox PokemonSound_AngelIsland_Text_GROUDONDone, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelIsland_Text_GROUDON::
	.string "A legendary presence stirs... GROUDON appears!$"

PokemonSound_AngelIsland_Text_GROUDONDone::
	.string "GROUDON has returned to the island's depths.$"

PokemonSound_AngelIsland_EventScript_REGIROCK::
	lock
	faceplayer
	msgbox PokemonSound_AngelIsland_Text_REGIROCK, MSGBOX_DEFAULT
	seteventmon SPECIES_REGIROCK, 55
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_AngelIsland_EventScript_REGIROCKCaught
	release
	end

PokemonSound_AngelIsland_EventScript_REGIROCKCaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_REGIROCK
	msgbox PokemonSound_AngelIsland_Text_REGIROCKCaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelIsland_Text_REGIROCK::
	.string "A legendary presence stirs... REGIROCK appears!$"

PokemonSound_AngelIsland_Text_REGIROCKCaught::
	.string "REGIROCK has joined your team!$"

PokemonSound_AngelIsland_EventScript_REGICE::
	lock
	faceplayer
	msgbox PokemonSound_AngelIsland_Text_REGICE, MSGBOX_DEFAULT
	seteventmon SPECIES_REGICE, 55
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PokemonSound_AngelIsland_EventScript_REGICECaught
	release
	end

PokemonSound_AngelIsland_EventScript_REGICECaught::
	setflag FLAG_POKEMON_SOUND_FOUGHT_REGICE
	msgbox PokemonSound_AngelIsland_Text_REGICECaught, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelIsland_Text_REGICE::
	.string "A legendary presence stirs... REGICE appears!$"

PokemonSound_AngelIsland_Text_REGICECaught::
	.string "REGICE has joined your team!$"
