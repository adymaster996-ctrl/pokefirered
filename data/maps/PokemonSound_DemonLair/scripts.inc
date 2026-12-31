PokemonSound_DemonLair_MapScripts::
	.byte 0

PokemonSound_DemonLair_EventScript_DemonCommander::
	lock
	faceplayer
	goto_if_set FLAG_POKEMON_SOUND_EVENT_1_DEMON, PokemonSound_DemonLair_EventScript_DemonCommanderChosen
	msgbox PokemonSound_DemonLair_Text_NotDemon, MSGBOX_DEFAULT
	release
	end

PokemonSound_DemonLair_EventScript_DemonCommanderChosen::
	goto_if_set FLAG_POKEMON_SOUND_DEMON_INTEL_FOUND, PokemonSound_DemonLair_EventScript_DemonMissionComplete
	goto_if_set FLAG_POKEMON_SOUND_DEMON_MISSION_STARTED, PokemonSound_DemonLair_EventScript_DemonMissionWaiting
	msgbox PokemonSound_DemonLair_Text_DemonBriefing, MSGBOX_DEFAULT
	setflag FLAG_POKEMON_SOUND_DEMON_MISSION_STARTED
	release
	end

PokemonSound_DemonLair_EventScript_DemonMissionWaiting::
	msgbox PokemonSound_DemonLair_Text_DemonWaiting, MSGBOX_DEFAULT
	release
	end

PokemonSound_DemonLair_EventScript_DemonMissionComplete::
	setflag FLAG_POKEMON_SOUND_DEMON_MISSION_COMPLETE
	msgbox PokemonSound_DemonLair_Text_DemonComplete, MSGBOX_DEFAULT
	release
	end

PokemonSound_DemonLair_Text_NotDemon::
	.string "This command post is for Team Demon members only.$"

PokemonSound_DemonLair_Text_DemonBriefing::
	.string "Your first assignment: travel to Angel Island and find our informant. Learn what Team Angel is preparing, then return here with the intelligence. Do not start a fight.$"

PokemonSound_DemonLair_Text_DemonWaiting::
	.string "The informant is waiting on Angel Island. Bring back the intelligence before reporting to me.$"

PokemonSound_DemonLair_Text_DemonComplete::
	.string "You returned with the intelligence. Team Demon now knows what the Angels are planning. Keep this information quiet; our next move must remain hidden.$"
