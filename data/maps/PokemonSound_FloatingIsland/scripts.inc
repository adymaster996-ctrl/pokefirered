PokemonSound_FloatingIsland_MapScripts::
	.byte 0

PokemonSound_FloatingIsland_EventScript_Researcher::
	lock
	faceplayer
	msgbox PokemonSound_FloatingIsland_Text_Researcher, MSGBOX_NPC
	release
	end

PokemonSound_FloatingIsland_EventScript_Pilgrim::
	lock
	faceplayer
	msgbox PokemonSound_FloatingIsland_Text_Pilgrim, MSGBOX_NPC
	release
	end

PokemonSound_FloatingIsland_Text_Researcher::
	.string "The island's strange energy keeps it high above the clouds. The paths lead to the Angel and Demon islands, the Floating Sanctum, the Elite Four, and the Champion's Room.$"

PokemonSound_FloatingIsland_Text_Pilgrim::
	.string "From here, you can visit both islands. Their history is complicated, but both belong to this world now. The League challenge begins through the northern entrance.$"

PokemonSound_FloatingIsland_EventScript_WarMediator::
	lock
	faceplayer
	goto_if_set FLAG_POKEMON_SOUND_EVENT_1_WAR_ENDED, PokemonSound_FloatingIsland_EventScript_WarAftermath
	goto_if_set FLAG_POKEMON_SOUND_EVENT_1_DIVINE_INTERVENTION, PokemonSound_FloatingIsland_EventScript_WarFinale
	goto_if_set FLAG_POKEMON_SOUND_EVENT_1_BETRAYAL_REVEALED, PokemonSound_FloatingIsland_EventScript_WarGodsArrive
	goto_if_set FLAG_POKEMON_SOUND_EVENT_1_CONFLICT_STARTED, PokemonSound_FloatingIsland_EventScript_WarBetrayal
	goto_if_set FLAG_POKEMON_SOUND_EVENT_1_ANGEL_MISSION_COMPLETE, PokemonSound_FloatingIsland_EventScript_WarBeginAngel
	goto_if_set FLAG_POKEMON_SOUND_EVENT_1_DEMON_MISSION_COMPLETE, PokemonSound_FloatingIsland_EventScript_WarBeginDemon
	msgbox PokemonSound_FloatingIsland_Text_WarNoMission, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_EventScript_WarBeginAngel::
	setflag FLAG_POKEMON_SOUND_EVENT_1_CONFLICT_STARTED
	msgbox PokemonSound_FloatingIsland_Text_WarBeginAngel, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_EventScript_WarBeginDemon::
	setflag FLAG_POKEMON_SOUND_EVENT_1_CONFLICT_STARTED
	msgbox PokemonSound_FloatingIsland_Text_WarBeginDemon, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_EventScript_WarBetrayal::
	setflag FLAG_POKEMON_SOUND_EVENT_1_BETRAYAL_REVEALED
	msgbox PokemonSound_FloatingIsland_Text_WarBetrayal, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_EventScript_WarGodsArrive::
	setflag FLAG_POKEMON_SOUND_EVENT_1_DIVINE_INTERVENTION
	msgbox PokemonSound_FloatingIsland_Text_WarGodsArrive, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_EventScript_WarFinale::
	setflag FLAG_POKEMON_SOUND_EVENT_1_WAR_ENDED
	msgbox PokemonSound_FloatingIsland_Text_WarFinale, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_EventScript_WarAftermath::
	msgbox PokemonSound_FloatingIsland_Text_WarAftermath, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_Text_WarNoMission::
	.string "The mediator says: "The island leaders are waiting for proof that you completed your faction's intelligence mission. Return to your commander first."$"

PokemonSound_FloatingIsland_Text_WarBeginAngel::
	.string "The report reaches the island council. Team Demon is moving forces toward the settlements. Team Angel begins evacuating people and Pokémon. The fragile peace is breaking. You must find out who is driving the conflict.$"

PokemonSound_FloatingIsland_Text_WarBeginDemon::
	.string "The report reaches the island council. Team Angel is preparing its defenses, while Team Demon leaders secretly order an advance. The fragile peace is breaking. You must discover what the leaders are hiding.$"

PokemonSound_FloatingIsland_Text_WarBetrayal::
	.string "A captured message reveals the truth: a hard-line commander has manipulated both factions and plans to seize the islands while they fight. The war was engineered for personal power. Both sides turn against the scheme.$"

PokemonSound_FloatingIsland_Text_WarGodsArrive::
	.string "As the factions prepare for one final clash, the sky fills with brilliant light. The island's ancient God Pokémon appear and stop the armies. Their presence forces both sides to lay down their arms.$"

PokemonSound_FloatingIsland_Text_WarFinale::
	.string "The leaders agree to end the war. Team Angel and Team Demon withdraw from the settlements, and the islands remain open to everyone. The factions' old strongholds can still be explored, but the war is over.$"

PokemonSound_FloatingIsland_Text_WarAftermath::
	.string "The Angel and Demon lands remain part of the world. Their people are rebuilding, and the war will not begin again.$"
