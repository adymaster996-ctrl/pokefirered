PokemonSound_AngelSanctuary_MapScripts::
	.byte 0

PokemonSound_AngelSanctuary_EventScript_AngelCommander::
	lock
	faceplayer
	goto_if_set FLAG_POKEMON_SOUND_EVENT_1_ANGEL, PokemonSound_AngelSanctuary_EventScript_AngelCommanderChosen
	msgbox PokemonSound_AngelSanctuary_Text_NotAngel, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelSanctuary_EventScript_AngelCommanderChosen::
	goto_if_set FLAG_POKEMON_SOUND_ANGEL_INTEL_FOUND, PokemonSound_AngelSanctuary_EventScript_AngelMissionComplete
	goto_if_set FLAG_POKEMON_SOUND_ANGEL_MISSION_STARTED, PokemonSound_AngelSanctuary_EventScript_AngelMissionWaiting
	msgbox PokemonSound_AngelSanctuary_Text_AngelBriefing, MSGBOX_DEFAULT
	setflag FLAG_POKEMON_SOUND_ANGEL_MISSION_STARTED
	release
	end

PokemonSound_AngelSanctuary_EventScript_AngelMissionWaiting::
	msgbox PokemonSound_AngelSanctuary_Text_AngelWaiting, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelSanctuary_EventScript_AngelMissionComplete::
	setflag FLAG_POKEMON_SOUND_ANGEL_MISSION_COMPLETE
	msgbox PokemonSound_AngelSanctuary_Text_AngelComplete, MSGBOX_DEFAULT
	release
	end

PokemonSound_AngelSanctuary_Text_NotAngel::
	.string "This sanctuary is reserved for Team Angel members.$"

PokemonSound_AngelSanctuary_Text_AngelBriefing::
	.string "Your first assignment: travel to Demon Island and speak with our contact. Find out what Team Demon is planning, then return here with the information. Avoid provoking anyone.$"

PokemonSound_AngelSanctuary_Text_AngelWaiting::
	.string "Our contact is on Demon Island. Speak with them and bring the information back here.$"

PokemonSound_AngelSanctuary_Text_AngelComplete::
	.string "You brought back the intelligence safely. We can prepare the island's defenders and protect the people caught between the factions. Thank you for helping Team Angel.$"
