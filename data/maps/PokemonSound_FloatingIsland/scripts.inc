PokemonSound_FloatingIsland_MapScripts::
	.byte 0

PokemonSound_FloatingIsland_EventScript_Researcher::
	lock
	faceplayer
	goto_if_set FLAG_POKEMON_SOUND_EVENT_3_FINAL_COMPLETE, PokemonSound_FloatingIsland_EventScript_CosmicAftermath
	goto_if_set FLAG_POKEMON_SOUND_EVENT_3_NECROZMA_CORRUPTED, PokemonSound_FloatingIsland_EventScript_CosmicFinal
	goto_if_set FLAG_POKEMON_SOUND_EVENT_3_NECROZMA_FORMS, PokemonSound_FloatingIsland_EventScript_CosmicForms
	goto_if_set FLAG_POKEMON_SOUND_EVENT_3_RIFT_OPEN, PokemonSound_FloatingIsland_EventScript_CosmicRift
	goto_if_set FLAG_POKEMON_SOUND_EVENT_3_GODS_GATHERED, PokemonSound_FloatingIsland_EventScript_CosmicGods
	goto_if_set FLAG_POKEMON_SOUND_EVENT_3_STARTED, PokemonSound_FloatingIsland_EventScript_CosmicGods
	goto_if_set FLAG_POKEMON_SOUND_EVENT_2_ARCEUS_RESCUE, PokemonSound_FloatingIsland_EventScript_CosmicBegin
	msgbox PokemonSound_FloatingIsland_Text_Researcher, MSGBOX_NPC
	release
	end

PokemonSound_FloatingIsland_EventScript_CosmicBegin::
	setflag FLAG_POKEMON_SOUND_EVENT_3_STARTED
	msgbox PokemonSound_FloatingIsland_Text_CosmicBegin, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_EventScript_CosmicGods::
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_KYOGRE, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_GROUDON, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_RAYQUAZA, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_REGIROCK, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_REGICE, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_REGISTEEL, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_LATIAS, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_LATIOS, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_JIRACHI, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_ARCEUS, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_DIALGA, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_PALKIA, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_GIRATINA, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_MEW, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_CELEBI, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_RAIKOU, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_ENTEI, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_SUICUNE, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_ETERNATUS, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	goto_if_unset FLAG_POKEMON_SOUND_FOUGHT_NECROZMA, PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting
	setflag FLAG_POKEMON_SOUND_EVENT_3_GODS_GATHERED
	msgbox PokemonSound_FloatingIsland_Text_CosmicGods, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_EventScript_CosmicGodsWaiting::
	msgbox PokemonSound_FloatingIsland_Text_CosmicGodsWaiting, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_EventScript_CosmicRift::
	setflag FLAG_POKEMON_SOUND_EVENT_3_RIFT_OPEN
	goto_if_unset FLAG_POKEMON_SOUND_CORRUPTED_ETERNATUS_DEFEATED, PokemonSound_FloatingIsland_EventScript_CorruptedEternatus
	goto_if_unset FLAG_POKEMON_SOUND_CORRUPTED_KYOGRE_DEFEATED, PokemonSound_FloatingIsland_EventScript_CorruptedKyogre
	goto_if_unset FLAG_POKEMON_SOUND_CORRUPTED_GROUDON_DEFEATED, PokemonSound_FloatingIsland_EventScript_CorruptedGroudon
	goto_if_unset FLAG_POKEMON_SOUND_CORRUPTED_RAYQUAZA_DEFEATED, PokemonSound_FloatingIsland_EventScript_CorruptedRayquaza
	msgbox PokemonSound_FloatingIsland_Text_CosmicRift, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_CosmicForms

PokemonSound_FloatingIsland_EventScript_CorruptedEternatus::
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_ETERNATUS, PokemonSound_FloatingIsland_Text_CorruptedEternatusIntro, PokemonSound_FloatingIsland_Text_CorruptedEternatusDefeat, PokemonSound_FloatingIsland_EventScript_CorruptedEternatusLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_CORRUPTED_ETERNATUS_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_CosmicRift

PokemonSound_FloatingIsland_EventScript_CorruptedEternatusLost::
	msgbox PokemonSound_FloatingIsland_Text_ArceusProtects, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_CorruptedEternatus

PokemonSound_FloatingIsland_EventScript_CorruptedKyogre::
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_KYOGRE, PokemonSound_FloatingIsland_Text_CorruptedKyogreIntro, PokemonSound_FloatingIsland_Text_CorruptedKyogreDefeat, PokemonSound_FloatingIsland_EventScript_CorruptedKyogreLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_CORRUPTED_KYOGRE_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_CosmicRift

PokemonSound_FloatingIsland_EventScript_CorruptedKyogreLost::
	msgbox PokemonSound_FloatingIsland_Text_ArceusProtects, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_CorruptedKyogre

PokemonSound_FloatingIsland_EventScript_CorruptedGroudon::
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_GROUDON, PokemonSound_FloatingIsland_Text_CorruptedGroudonIntro, PokemonSound_FloatingIsland_Text_CorruptedGroudonDefeat, PokemonSound_FloatingIsland_EventScript_CorruptedGroudonLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_CORRUPTED_GROUDON_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_CosmicRift

PokemonSound_FloatingIsland_EventScript_CorruptedGroudonLost::
	msgbox PokemonSound_FloatingIsland_Text_ArceusProtects, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_CorruptedGroudon

PokemonSound_FloatingIsland_EventScript_CorruptedRayquaza::
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_RAYQUAZA, PokemonSound_FloatingIsland_Text_CorruptedRayquazaIntro, PokemonSound_FloatingIsland_Text_CorruptedRayquazaDefeat, PokemonSound_FloatingIsland_EventScript_CorruptedRayquazaLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_CORRUPTED_RAYQUAZA_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_CosmicRift

PokemonSound_FloatingIsland_EventScript_CorruptedRayquazaLost::
	msgbox PokemonSound_FloatingIsland_Text_ArceusProtects, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_CorruptedRayquaza

PokemonSound_FloatingIsland_EventScript_CosmicForms::
	setflag FLAG_POKEMON_SOUND_EVENT_3_NECROZMA_FORMS
	msgbox PokemonSound_FloatingIsland_Text_CosmicForms, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaLight

PokemonSound_FloatingIsland_EventScript_NecrozmaLight::
	trainerbattle_double TRAINER_POKEMON_SOUND_NECROZMA_LIGHT, PokemonSound_FloatingIsland_Text_NecrozmaLightIntro, PokemonSound_FloatingIsland_Text_NecrozmaLightDefeat, PokemonSound_FloatingIsland_EventScript_NecrozmaLightLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_NECROZMA_LIGHT_DEFEATED
	setflag FLAG_POKEMON_SOUND_NECROZMA_DARK_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaFusion

PokemonSound_FloatingIsland_EventScript_NecrozmaLightLost::
	msgbox PokemonSound_FloatingIsland_Text_ArceusProtects, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaLight

PokemonSound_FloatingIsland_EventScript_NecrozmaFusion::
	trainerbattle_single TRAINER_POKEMON_SOUND_NECROZMA_FUSION, PokemonSound_FloatingIsland_Text_NecrozmaFusionIntro, PokemonSound_FloatingIsland_Text_NecrozmaFusionDefeat, PokemonSound_FloatingIsland_EventScript_NecrozmaFusionLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_NECROZMA_FUSION_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaComplete

PokemonSound_FloatingIsland_EventScript_NecrozmaFusionLost::
	msgbox PokemonSound_FloatingIsland_Text_ArceusProtects, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaFusion

PokemonSound_FloatingIsland_EventScript_NecrozmaComplete::
	setflag FLAG_POKEMON_SOUND_EVENT_3_NECROZMA_CORRUPTED
	setflag FLAG_POKEMON_SOUND_EVENT_3_FINAL_COMPLETE
	msgbox PokemonSound_FloatingIsland_Text_NecrozmaComplete, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_Text_NecrozmaLightIntro::
	.string "NECROZMA splits into its MEGA LIGHT and MEGA DARK forms! They attack together!$"
PokemonSound_FloatingIsland_Text_NecrozmaLightDefeat::
	.string "The MEGA LIGHT and MEGA DARK forms have been defeated!$"
PokemonSound_FloatingIsland_Text_NecrozmaFusionIntro::
	.string "The two halves reunite! NECROZMA becomes its ultimate COMBINED MEGA FORM!$"
PokemonSound_FloatingIsland_Text_NecrozmaFusionDefeat::
	.string "The combined Mega form is defeated!$"
PokemonSound_FloatingIsland_Text_NecrozmaComplete::
	.string "All three forms of NECROZMA have been defeated. Arceus seals the Antimatter Rift, stopping the spreading corruption. The ordinary Pokémon corrupted by the rift can recover, but the five permanently corrupted Pokémon and five corrupted Gods remain marked by its power!$"

PokemonSound_FloatingIsland_EventScript_CosmicFinal::
	setflag FLAG_POKEMON_SOUND_EVENT_3_NECROZMA_CORRUPTED
	msgbox PokemonSound_FloatingIsland_Text_CosmicFinal, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_EventScript_CosmicAftermath::
	setflag FLAG_POKEMON_SOUND_EVENT_3_FINAL_COMPLETE
	goto_if_set FLAG_POKEMON_SOUND_TRANSLATORS_ACTIVE, PokemonSound_FloatingIsland_EventScript_CosmicAftermathRepeat
	setflag FLAG_POKEMON_SOUND_TRANSLATORS_ACTIVE
	msgbox PokemonSound_FloatingIsland_Text_CosmicAftermath, MSGBOX_DEFAULT
	msgbox PokemonSound_FloatingIsland_Text_TranslatorDistribution, MSGBOX_DEFAULT
	msgbox PokemonSound_FloatingIsland_Text_CorruptionSpreads, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_EventScript_CosmicAftermathRepeat::
	msgbox PokemonSound_FloatingIsland_Text_CorruptionSpreads, MSGBOX_DEFAULT
	msgbox PokemonSound_FloatingIsland_Text_Event4Travel, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_EventScript_Event4Progress::
	goto_if_set FLAG_POKEMON_SOUND_EVENT_4_COMPLETE, PokemonSound_FloatingIsland_EventScript_Event4Aftermath
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_FloatingIsland_EventScript_Event4Begin
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_SCIZOR_DEFEATED, PokemonSound_FloatingIsland_EventScript_Event4Scizor
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_GARDEVOIR_DEFEATED, PokemonSound_FloatingIsland_EventScript_Event4Gardevoir
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_MEWTWO_DEFEATED, PokemonSound_FloatingIsland_EventScript_Event4Mewtwo
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_GENGAR_DEFEATED, PokemonSound_FloatingIsland_EventScript_Event4Gengar
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_SALAMENCE_DEFEATED, PokemonSound_FloatingIsland_EventScript_Event4Salamence
	setflag FLAG_POKEMON_SOUND_EVENT_4_COMPLETE
	msgbox PokemonSound_FloatingIsland_Text_Event4Complete, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_EventScript_Event4Begin::
	setflag FLAG_POKEMON_SOUND_EVENT_4_STARTED
	msgbox PokemonSound_FloatingIsland_Text_Event4Begin, MSGBOX_DEFAULT
	msgbox PokemonSound_FloatingIsland_Text_Event4Translator, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_Event4Progress

PokemonSound_FloatingIsland_EventScript_Event4Scizor::
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_MEGA_SCIZOR, PokemonSound_FloatingIsland_Text_Event4ScizorIntro, PokemonSound_FloatingIsland_Text_Event4BossDefeat, PokemonSound_FloatingIsland_EventScript_Event4ScizorLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_EVENT_4_SCIZOR_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_Event4Progress
PokemonSound_FloatingIsland_EventScript_Event4ScizorLost::
	msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_Event4Scizor

PokemonSound_FloatingIsland_EventScript_Event4Gardevoir::
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_MEGA_GARDEVOIR, PokemonSound_FloatingIsland_Text_Event4GardevoirIntro, PokemonSound_FloatingIsland_Text_Event4BossDefeat, PokemonSound_FloatingIsland_EventScript_Event4GardevoirLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_EVENT_4_GARDEVOIR_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_Event4Progress
PokemonSound_FloatingIsland_EventScript_Event4GardevoirLost::
	msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_Event4Gardevoir

PokemonSound_FloatingIsland_EventScript_Event4Mewtwo::
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_MEGA_MEWTWO_Y, PokemonSound_FloatingIsland_Text_Event4MewtwoIntro, PokemonSound_FloatingIsland_Text_Event4BossDefeat, PokemonSound_FloatingIsland_EventScript_Event4MewtwoLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_EVENT_4_MEWTWO_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_Event4Progress
PokemonSound_FloatingIsland_EventScript_Event4MewtwoLost::
	msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_Event4Mewtwo

PokemonSound_FloatingIsland_EventScript_Event4Gengar::
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_MEGA_GENGAR, PokemonSound_FloatingIsland_Text_Event4GengarIntro, PokemonSound_FloatingIsland_Text_Event4BossDefeat, PokemonSound_FloatingIsland_EventScript_Event4GengarLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_EVENT_4_GENGAR_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_Event4Progress
PokemonSound_FloatingIsland_EventScript_Event4GengarLost::
	msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_Event4Gengar

PokemonSound_FloatingIsland_EventScript_Event4Salamence::
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_MEGA_SALAMENCE, PokemonSound_FloatingIsland_Text_Event4SalamenceIntro, PokemonSound_FloatingIsland_Text_Event4BossDefeat, PokemonSound_FloatingIsland_EventScript_Event4SalamenceLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_EVENT_4_SALAMENCE_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_Event4Progress

PokemonSound_FloatingIsland_EventScript_Event4SalamenceLost::
	msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_Event4Salamence

PokemonSound_FloatingIsland_EventScript_Event4Aftermath::
	msgbox PokemonSound_FloatingIsland_Text_Event4Complete, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_Text_CosmicBegin::
	.string "The researcher studies a wave of dark energy. Team Cosmic has opened the Antimatter Rift! Cosmic Pokémon are appearing across the islands, and ordinary Pokémon are becoming corrupted. Eternatus, the God of Matter, leads the invasion. The crisis has begun!$"

PokemonSound_FloatingIsland_Text_CosmicGodsWaiting::
	.string "Capture all 20 required Legendary Pokémon to gather the Gods' power: Kyogre, Groudon, Rayquaza, Regirock, Regice, Registeel, Latias, Latios, Jirachi, Arceus, Dialga, Palkia, Giratina, Mew, Celebi, Raikou, Entei, Suicune, Eternatus, and Necrozma. Their power is needed before the rift can be approached.$"

PokemonSound_FloatingIsland_Text_CosmicGods::
	.string "The researcher explains that the God Pokémon must be found and captured before the corruption reaches them. Five Gods are already corrupted: Eternatus, Kyogre, Groudon, Rayquaza, and Necrozma. Arceus remains uncorrupted. Capture all required Legendary Pokémon, including Eternatus and Necrozma, to gather the Gods' power.$"

PokemonSound_FloatingIsland_Text_CosmicRift::
	.string "The power gathered from the God Pokémon reveals the path to the Antimatter Rift. The rift is unstable, and Necrozma waits within it. Defeat corrupted ordinary Pokémon to restore them, but the five corrupted Gods cannot be restored this way.$"

PokemonSound_FloatingIsland_Text_CosmicForms::
	.string "NECROZMA, the God of Light, emerges corrupted. It splits into MEGA LIGHT and MEGA DARK, which attack together. After they fall, both halves reunite as the single COMBINED MEGA FORM. The final confrontation begins!$"

PokemonSound_FloatingIsland_Text_CosmicFinal::
	.string "The light of NECROZMA is consumed by the rift. Its MEGA LIGHT and MEGA DARK forms have merged into the COMBINED MEGA FORM. The fate of the islands rests on the Gods and the player.$"

PokemonSound_FloatingIsland_Text_CosmicAftermath::
	.string "The Antimatter Rift is sealed! The immediate danger has passed, and the islands begin to recover. But not every corrupted Pokémon vanished when the rift closed...$"

PokemonSound_FloatingIsland_Text_TranslatorDistribution::
	.string "The researchers have developed Pokémon Translators. Every Pokémon Trainer across the world receives one. From now on, Pokémon can speak in their own voices, and their Trainers can understand them through the translators!$"

PokemonSound_FloatingIsland_Text_CorruptionSpreads::
	.string "A warning arrives from the islands: many corrupted Pokémon survived the rift's closure. They are spreading their corruption to Pokémon that were never affected before. The danger is growing again...$"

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
	goto_if_set FLAG_POKEMON_SOUND_ANGEL_MISSION_COMPLETE, PokemonSound_FloatingIsland_EventScript_WarBeginAngel
	goto_if_set FLAG_POKEMON_SOUND_DEMON_MISSION_COMPLETE, PokemonSound_FloatingIsland_EventScript_WarBeginDemon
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
	trainerbattle_single TRAINER_POKEMON_SOUND_WARLORD, PokemonSound_FloatingIsland_Text_WarlordIntro, PokemonSound_FloatingIsland_Text_WarlordDefeat, PokemonSound_FloatingIsland_EventScript_WarWarlordLost, NO_MUSIC
	goto PokemonSound_FloatingIsland_EventScript_WarWarlordWon

PokemonSound_FloatingIsland_EventScript_WarWarlordLost::
	setflag FLAG_POKEMON_SOUND_EVENT_1_BETRAYAL_REVEALED
	msgbox PokemonSound_FloatingIsland_Text_WarBetrayal, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_WarGodsArrive

PokemonSound_FloatingIsland_EventScript_WarWarlordWon::
	setflag FLAG_POKEMON_SOUND_EVENT_1_BETRAYAL_REVEALED
	msgbox PokemonSound_FloatingIsland_Text_WarBetrayal, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_WarGodsArrive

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
	.string "The mediator says the island leaders are waiting for proof that you completed your faction's intelligence mission. Return to your commander first.$"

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



PokemonSound_FloatingIsland_Text_WarlordIntro::
	.string "You have uncovered my plan. If I control the islands, both factions will answer to me!$"

PokemonSound_FloatingIsland_Text_WarlordDefeat::
	.string "This cannot be... my plan was flawless!$"


PokemonSound_FloatingIsland_Text_CorruptedEternatusIntro::
	.string "ETERNATUS, the GOD OF MATTER, is consumed by the rift! The leader of TEAM COSMIC challenges you!$"

PokemonSound_FloatingIsland_Text_CorruptedEternatusDefeat::
	.string "ETERNATUS's corruption weakens, but the rift still holds its grip...$"

PokemonSound_FloatingIsland_Text_CorruptedKyogreIntro::
	.string "Corrupted KYOGRE roars as the rift floods the arena with dark energy!$"
PokemonSound_FloatingIsland_Text_CorruptedKyogreDefeat::
	.string "KYOGRE's corruption weakens, but the rift still holds it!$"
PokemonSound_FloatingIsland_Text_CorruptedGroudonIntro::
	.string "Corrupted GROUDON rises from the cracked ground, burning with rift energy!$"
PokemonSound_FloatingIsland_Text_CorruptedGroudonDefeat::
	.string "GROUDON's corruption weakens, but the rift still holds it!$"
PokemonSound_FloatingIsland_Text_CorruptedRayquazaIntro::
	.string "Corrupted RAYQUAZA descends from the rift, shaking the sky!$"
PokemonSound_FloatingIsland_Text_CorruptedRayquazaDefeat::
	.string "RAYQUAZA's corruption weakens, and the rift begins to lose its grip!$"
PokemonSound_FloatingIsland_Text_ArceusProtects::
	.string "ARCEUS shields you from the rift and weakens the corruption. The battle can continue!$"

PokemonSound_FloatingIsland_Text_Event4Begin::
	.string "EVENT 4: THE CORRUPTED LANDS! The Antimatter Rift is sealed, but the corruption it left behind survived. The remaining corrupted Pokémon have spread it across the world, infecting Pokémon that were never corrupted before. A new region has formed: the CORRUPTED LANDS!$"

PokemonSound_FloatingIsland_Text_Event4Translator::
	.string "Your translator is active. Pokémon and Trainers can now understand one another. The corruption cannot take hold of your own Pokémon, but wild Pokémon and opposing Trainers may be affected. Five powerful corrupted Mega Pokémon are gathering ahead!$"

PokemonSound_FloatingIsland_Text_Event4ScizorIntro::
	.string "A corrupted MEGA SCIZOR blocks the path! Its metal shell pulses with dark energy!$"
PokemonSound_FloatingIsland_Text_Event4GardevoirIntro::
	.string "A corrupted MEGA GARDEVOIR appears, its psychic power distorted by the spreading corruption!$"
PokemonSound_FloatingIsland_Text_Event4MewtwoIntro::
	.string "MEGA MEWTWO Y emerges from the shadows! Its immense psychic power has been twisted by corruption!$"
PokemonSound_FloatingIsland_Text_Event4GengarIntro::
	.string "A corrupted MEGA GENGAR slips out of the darkness, ready to engulf the battlefield!$"
PokemonSound_FloatingIsland_Text_Event4SalamenceIntro::
	.string "The sky darkens as corrupted MEGA SALAMENCE dives toward you!$"
PokemonSound_FloatingIsland_Text_Event4BossDefeat::
	.string "The corrupted Pokémon has been defeated. The dark energy around it begins to fade!$"
PokemonSound_FloatingIsland_Text_Event4Retry::
	.string "The corruption is still active. Recover, then challenge it again!$"
PokemonSound_FloatingIsland_Text_Event4Complete::
	.string "The five corrupted Mega Pokémon have been defeated. Their corruption weakens, opening the way deeper into the Corrupted Lands. The spreading threat is not over yet!$"

PokemonSound_FloatingIsland_Text_Event4Travel::
	.string "A new passage has opened to the CORRUPTED LANDS. Travel there and speak to the researcher to begin Event 4. The corrupted Mega Pokémon are waiting inside!$"
