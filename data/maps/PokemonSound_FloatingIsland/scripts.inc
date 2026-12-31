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
	goto_if_unset FLAG_POKEMON_SOUND_CORRUPTED_KYOGRE_DEFEATED, PokemonSound_FloatingIsland_EventScript_CorruptedKyogre
	goto_if_unset FLAG_POKEMON_SOUND_CORRUPTED_GROUDON_DEFEATED, PokemonSound_FloatingIsland_EventScript_CorruptedGroudon
	goto_if_unset FLAG_POKEMON_SOUND_CORRUPTED_RAYQUAZA_DEFEATED, PokemonSound_FloatingIsland_EventScript_CorruptedRayquaza
	msgbox PokemonSound_FloatingIsland_Text_CosmicRift, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_EventScript_CorruptedKyogre::
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_KYOGRE, PokemonSound_FloatingIsland_Text_CorruptedKyogreIntro, PokemonSound_FloatingIsland_Text_CorruptedKyogreDefeat, PokemonSound_FloatingIsland_EventScript_CorruptedKyogreLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_CORRUPTED_KYOGRE_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_CosmicRift

PokemonSound_FloatingIsland_EventScript_CorruptedKyogreLost::
	setflag FLAG_POKEMON_SOUND_CORRUPTED_KYOGRE_DEFEATED
	msgbox PokemonSound_FloatingIsland_Text_ArceusProtects, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_CorruptedGroudon

PokemonSound_FloatingIsland_EventScript_CorruptedGroudon::
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_GROUDON, PokemonSound_FloatingIsland_Text_CorruptedGroudonIntro, PokemonSound_FloatingIsland_Text_CorruptedGroudonDefeat, PokemonSound_FloatingIsland_EventScript_CorruptedGroudonLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_CORRUPTED_GROUDON_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_CosmicRift

PokemonSound_FloatingIsland_EventScript_CorruptedGroudonLost::
	setflag FLAG_POKEMON_SOUND_CORRUPTED_GROUDON_DEFEATED
	msgbox PokemonSound_FloatingIsland_Text_ArceusProtects, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_CorruptedRayquaza

PokemonSound_FloatingIsland_EventScript_CorruptedRayquaza::
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_RAYQUAZA, PokemonSound_FloatingIsland_Text_CorruptedRayquazaIntro, PokemonSound_FloatingIsland_Text_CorruptedRayquazaDefeat, PokemonSound_FloatingIsland_EventScript_CorruptedRayquazaLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_CORRUPTED_RAYQUAZA_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_CosmicRift

PokemonSound_FloatingIsland_EventScript_CorruptedRayquazaLost::
	setflag FLAG_POKEMON_SOUND_CORRUPTED_RAYQUAZA_DEFEATED
	msgbox PokemonSound_FloatingIsland_Text_ArceusProtects, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_CosmicRift

PokemonSound_FloatingIsland_EventScript_CosmicForms::
	setflag FLAG_POKEMON_SOUND_EVENT_3_NECROZMA_FORMS
	msgbox PokemonSound_FloatingIsland_Text_CosmicForms, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaLight

PokemonSound_FloatingIsland_EventScript_NecrozmaLight::
	trainerbattle_double TRAINER_POKEMON_SOUND_NECROZMA_LIGHT, PokemonSound_FloatingIsland_Text_NecrozmaLightIntro, PokemonSound_FloatingIsland_Text_NecrozmaLightDefeat, PokemonSound_FloatingIsland_EventScript_NecrozmaLightLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_NECROZMA_LIGHT_DEFEATED
	setflag FLAG_POKEMON_SOUND_NECROZMA_DARK_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaBlack

PokemonSound_FloatingIsland_EventScript_NecrozmaLightLost::
	setflag FLAG_POKEMON_SOUND_NECROZMA_LIGHT_DEFEATED
	msgbox PokemonSound_FloatingIsland_Text_ArceusProtects, MSGBOX_DEFAULT
	setflag FLAG_POKEMON_SOUND_NECROZMA_DARK_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaBlack

PokemonSound_FloatingIsland_EventScript_NecrozmaDark::
	trainerbattle_single TRAINER_POKEMON_SOUND_NECROZMA_DARK, PokemonSound_FloatingIsland_Text_NecrozmaDarkIntro, PokemonSound_FloatingIsland_Text_NecrozmaDarkDefeat, PokemonSound_FloatingIsland_EventScript_NecrozmaDarkLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_NECROZMA_DARK_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaBlack

PokemonSound_FloatingIsland_EventScript_NecrozmaDarkLost::
	setflag FLAG_POKEMON_SOUND_NECROZMA_DARK_DEFEATED
	msgbox PokemonSound_FloatingIsland_Text_ArceusProtects, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaBlack

PokemonSound_FloatingIsland_EventScript_NecrozmaBlack::
	trainerbattle_single TRAINER_POKEMON_SOUND_NECROZMA_BLACK, PokemonSound_FloatingIsland_Text_NecrozmaBlackIntro, PokemonSound_FloatingIsland_Text_NecrozmaBlackDefeat, PokemonSound_FloatingIsland_EventScript_NecrozmaBlackLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_NECROZMA_BLACK_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaWhite

PokemonSound_FloatingIsland_EventScript_NecrozmaBlackLost::
	setflag FLAG_POKEMON_SOUND_NECROZMA_BLACK_DEFEATED
	msgbox PokemonSound_FloatingIsland_Text_ArceusProtects, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaWhite

PokemonSound_FloatingIsland_EventScript_NecrozmaWhite::
	trainerbattle_single TRAINER_POKEMON_SOUND_NECROZMA_WHITE, PokemonSound_FloatingIsland_Text_NecrozmaWhiteIntro, PokemonSound_FloatingIsland_Text_NecrozmaWhiteDefeat, PokemonSound_FloatingIsland_EventScript_NecrozmaWhiteLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_NECROZMA_WHITE_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaFusion

PokemonSound_FloatingIsland_EventScript_NecrozmaWhiteLost::
	setflag FLAG_POKEMON_SOUND_NECROZMA_WHITE_DEFEATED
	msgbox PokemonSound_FloatingIsland_Text_ArceusProtects, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaFusion

PokemonSound_FloatingIsland_EventScript_NecrozmaFusion::
	trainerbattle_single TRAINER_POKEMON_SOUND_NECROZMA_FUSION, PokemonSound_FloatingIsland_Text_NecrozmaFusionIntro, PokemonSound_FloatingIsland_Text_NecrozmaFusionDefeat, PokemonSound_FloatingIsland_EventScript_NecrozmaFusionLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_NECROZMA_FUSION_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaCorrupted

PokemonSound_FloatingIsland_EventScript_NecrozmaFusionLost::
	setflag FLAG_POKEMON_SOUND_NECROZMA_FUSION_DEFEATED
	msgbox PokemonSound_FloatingIsland_Text_ArceusProtects, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaCorrupted

PokemonSound_FloatingIsland_EventScript_NecrozmaCorrupted::
	trainerbattle_single TRAINER_POKEMON_SOUND_NECROZMA_CORRUPTED, PokemonSound_FloatingIsland_Text_NecrozmaCorruptedIntro, PokemonSound_FloatingIsland_Text_NecrozmaCorruptedDefeat, PokemonSound_FloatingIsland_EventScript_NecrozmaCorruptedLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_NECROZMA_CORRUPTED_DEFEATED
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaComplete

PokemonSound_FloatingIsland_EventScript_NecrozmaCorruptedLost::
	setflag FLAG_POKEMON_SOUND_NECROZMA_CORRUPTED_DEFEATED
	msgbox PokemonSound_FloatingIsland_Text_ArceusProtects, MSGBOX_DEFAULT
	goto PokemonSound_FloatingIsland_EventScript_NecrozmaComplete

PokemonSound_FloatingIsland_EventScript_NecrozmaComplete::
	setflag FLAG_POKEMON_SOUND_EVENT_3_FINAL_COMPLETE
	msgbox PokemonSound_FloatingIsland_Text_NecrozmaComplete, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_Text_NecrozmaLightIntro::
	.string "NECROZMA Light FORM: The Antimatter Rift surges with power!$"
PokemonSound_FloatingIsland_Text_NecrozmaLightDefeat::
	.string "The Light form has been driven back!$"
PokemonSound_FloatingIsland_Text_NecrozmaDarkIntro::
	.string "NECROZMA Dark FORM: The Antimatter Rift surges with power!$"
PokemonSound_FloatingIsland_Text_NecrozmaDarkDefeat::
	.string "The Dark form has been driven back!$"
PokemonSound_FloatingIsland_Text_NecrozmaBlackIntro::
	.string "NECROZMA Black FORM: The Antimatter Rift surges with power!$"
PokemonSound_FloatingIsland_Text_NecrozmaBlackDefeat::
	.string "The Black form has been driven back!$"
PokemonSound_FloatingIsland_Text_NecrozmaWhiteIntro::
	.string "NECROZMA White FORM: The Antimatter Rift surges with power!$"
PokemonSound_FloatingIsland_Text_NecrozmaWhiteDefeat::
	.string "The White form has been driven back!$"
PokemonSound_FloatingIsland_Text_NecrozmaFusionIntro::
	.string "NECROZMA Black-and-White FORM: The Antimatter Rift surges with power!$"
PokemonSound_FloatingIsland_Text_NecrozmaFusionDefeat::
	.string "The Black-and-White form has been driven back!$"
PokemonSound_FloatingIsland_Text_NecrozmaCorruptedIntro::
	.string "NECROZMA Corrupted Normal FORM: The Antimatter Rift surges with power!$"
PokemonSound_FloatingIsland_Text_NecrozmaCorruptedDefeat::
	.string "The Corrupted Normal form has been driven back!$"
PokemonSound_FloatingIsland_Text_NecrozmaComplete::
	.string "The six forms of NECROZMA have been defeated. Arceus seals the Antimatter Rift, and the corruption across the islands begins to fade!$"

PokemonSound_FloatingIsland_EventScript_CosmicFinal::
	setflag FLAG_POKEMON_SOUND_EVENT_3_NECROZMA_CORRUPTED
	msgbox PokemonSound_FloatingIsland_Text_CosmicFinal, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_EventScript_CosmicAftermath::
	setflag FLAG_POKEMON_SOUND_EVENT_3_FINAL_COMPLETE
	msgbox PokemonSound_FloatingIsland_Text_CosmicAftermath, MSGBOX_DEFAULT
	release
	end

PokemonSound_FloatingIsland_Text_CosmicBegin::
	.string "The researcher studies a wave of dark energy. Team Cosmic has opened the Antimatter Rift! Cosmic Pokémon are appearing across the islands, and ordinary Pokémon are becoming corrupted. Eternatus, the God of Matter, leads the invasion. The crisis has begun!$"

PokemonSound_FloatingIsland_Text_CosmicGodsWaiting::
	.string "Capture the Legendary Pokémon needed to gather the Gods' power: Kyogre, Groudon, Rayquaza, Regirock, Regice, Registeel, Latias, Latios, Jirachi, Arceus, Dialga, Palkia, Giratina, Mew, Celebi, Raikou, Entei, and Suicune. Their power is needed before the rift can be approached.$"

PokemonSound_FloatingIsland_Text_CosmicGods::
	.string "The researcher explains that the God Pokémon must be found and captured before the corruption reaches them. Five Gods are already corrupted: Eternatus, Kyogre, Groudon, Rayquaza, and Necrozma. Arceus remains uncorrupted. Search the islands and gather the Gods' power.$"

PokemonSound_FloatingIsland_Text_CosmicRift::
	.string "The power gathered from the God Pokémon reveals the path to the Antimatter Rift. The rift is unstable, and Necrozma waits within it. Defeat corrupted ordinary Pokémon to restore them, but the five corrupted Gods cannot be restored this way.$"

PokemonSound_FloatingIsland_Text_CosmicForms::
	.string "Necrozma emerges as the God of Light, twisted by corruption. Its six forms await: Mega Light and Mega Dark together, Mega Black, Mega White, the combined Mega Black-and-White form, and Corrupted Normal Necrozma. The final confrontation begins!$"

PokemonSound_FloatingIsland_Text_CosmicFinal::
	.string "The light of Necrozma is consumed by the rift. The corruption spreads through the battlefield, and the final form is revealed: Corrupted Normal Necrozma. The fate of the islands rests on the Gods and the player.$"

PokemonSound_FloatingIsland_Text_CosmicAftermath::
	.string "The Cosmic Collapse is over. The Antimatter Rift is sealed, and the islands begin to recover. The God Pokémon's power has restored balance to the world.$"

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
