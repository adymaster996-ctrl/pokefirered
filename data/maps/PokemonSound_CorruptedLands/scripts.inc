PokemonSound_CorruptedLands_MapScripts::
	.byte 0

PokemonSound_CorruptedLands_EventScript_Researcher::
	lock
	faceplayer
	goto_if_set FLAG_POKEMON_SOUND_EVENT_7_STARTED, PokemonSound_CorruptedLands_EventScript_Event7Briefing
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_3_FINAL_COMPLETE, PokemonSound_CorruptedLands_EventScript_Sealed
	goto_if_set FLAG_POKEMON_SOUND_EVENT_4_COMPLETE, PokemonSound_CorruptedLands_EventScript_Aftermath
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_CorruptedLands_EventScript_Begin
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_SCIZOR_DEFEATED, PokemonSound_CorruptedLands_EventScript_Progress
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_GARDEVOIR_DEFEATED, PokemonSound_CorruptedLands_EventScript_Progress
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_MEWTWO_DEFEATED, PokemonSound_CorruptedLands_EventScript_Progress
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_GENGAR_DEFEATED, PokemonSound_CorruptedLands_EventScript_Progress
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_SALAMENCE_DEFEATED, PokemonSound_CorruptedLands_EventScript_Progress
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_KYOGRE_DEFEATED, PokemonSound_CorruptedLands_EventScript_Progress
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_GROUDON_DEFEATED, PokemonSound_CorruptedLands_EventScript_Progress
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_RAYQUAZA_DEFEATED, PokemonSound_CorruptedLands_EventScript_Progress
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_ETERNATUS_DEFEATED, PokemonSound_CorruptedLands_EventScript_Progress
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_NECROZMA_DEFEATED, PokemonSound_CorruptedLands_EventScript_Progress
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_ARCEUS_DIALGA_DEFEATED, PokemonSound_CorruptedLands_EventScript_Progress
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_PALKIA_GIRATINA_DEFEATED, PokemonSound_CorruptedLands_EventScript_Progress
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_SHADE_DEFEATED, PokemonSound_CorruptedLands_EventScript_Progress
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_WRAITH_DEFEATED, PokemonSound_CorruptedLands_EventScript_Progress
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_HEXER_DEFEATED, PokemonSound_CorruptedLands_EventScript_Progress
	setflag FLAG_POKEMON_SOUND_EVENT_4_COMPLETE
	goto PokemonSound_CorruptedLands_EventScript_Event5Awakens

PokemonSound_CorruptedLands_EventScript_Event7Briefing::
	goto_if_set FLAG_POKEMON_SOUND_GAME_COMPLETE, PokemonSound_CorruptedLands_EventScript_GameComplete
	goto_if_set FLAG_POKEMON_SOUND_EVENT_7_FINALE_COMPLETE, PokemonSound_CorruptedLands_EventScript_Event8Aftermath
	goto_if_set FLAG_POKEMON_SOUND_EVENT_7_BRIEFING_SEEN, PokemonSound_CorruptedLands_EventScript_Event7Finale
	setflag FLAG_POKEMON_SOUND_EVENT_7_BRIEFING_SEEN
	msgbox PokemonSound_CorruptedLands_Text_Event7Briefing, MSGBOX_DEFAULT
	release
	end

PokemonSound_CorruptedLands_EventScript_Event7Finale::
	msgbox PokemonSound_CorruptedLands_Text_Event7Battles, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_Event7ArceusSacrifice, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_Event7ArceusFalls, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_Event7FinalGod, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_Event7FinalGodDefeated, MSGBOX_DEFAULT
	setflag FLAG_POKEMON_SOUND_EVENT_7_FINALE_COMPLETE
	goto PokemonSound_CorruptedLands_EventScript_Event8Boss

PokemonSound_CorruptedLands_EventScript_Event8Boss::
	setflag FLAG_POKEMON_SOUND_EVENT_8_STARTED
	msgbox PokemonSound_CorruptedLands_Text_Event8HoopaAppears, MSGBOX_DEFAULT
	trainerbattle_single TRAINER_POKEMON_SOUND_HOOPA_UNBOUND, PokemonSound_CorruptedLands_Text_Event8HoopaChallenge, PokemonSound_CorruptedLands_Text_Event8HoopaBattle, PokemonSound_CorruptedLands_EventScript_Event8HoopaRetry, NO_MUSIC
	msgbox PokemonSound_CorruptedLands_Text_Event8HoopaPlea, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_Event8PowerReturned, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_Event8Revival, MSGBOX_DEFAULT
	setflag FLAG_POKEMON_SOUND_EVENT_8_HOOPA_DEFEATED
	setflag FLAG_POKEMON_SOUND_GAME_COMPLETE
	msgbox PokemonSound_CorruptedLands_Text_GameComplete, MSGBOX_DEFAULT
	release
	end


PokemonSound_CorruptedLands_EventScript_Event8HoopaRetry::
	goto PokemonSound_CorruptedLands_EventScript_Event8Boss

PokemonSound_CorruptedLands_EventScript_Event8Aftermath::
	goto_if_set FLAG_POKEMON_SOUND_GAME_COMPLETE, PokemonSound_CorruptedLands_EventScript_GameComplete
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_8_HOOPA_DEFEATED, PokemonSound_CorruptedLands_EventScript_Event8Boss
	msgbox PokemonSound_CorruptedLands_Text_Event7Status, MSGBOX_DEFAULT
	release
	end

PokemonSound_CorruptedLands_EventScript_GameComplete::
	msgbox PokemonSound_CorruptedLands_Text_GameComplete, MSGBOX_DEFAULT
	release
	end

PokemonSound_CorruptedLands_EventScript_Event5Awakens::
	setflag FLAG_POKEMON_SOUND_ULTIMATE_POKEMON_RELEASED
	setflag FLAG_POKEMON_SOUND_EVENT_5_RIFT_OPEN
	setflag FLAG_POKEMON_SOUND_EVENT_5_STARTED
	msgbox PokemonSound_FloatingIsland_Text_Event4Complete, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_Event5Awakens, MSGBOX_DEFAULT
	release
	end

PokemonSound_CorruptedLands_EventScript_Sealed::
	msgbox PokemonSound_CorruptedLands_Text_Sealed, MSGBOX_DEFAULT
	release
	end

PokemonSound_CorruptedLands_EventScript_Begin::
	setflag FLAG_POKEMON_SOUND_EVENT_4_STARTED
	setflag FLAG_POKEMON_SOUND_TRANSLATORS_ACTIVE
	msgbox PokemonSound_FloatingIsland_Text_Event4Begin, MSGBOX_DEFAULT
	msgbox PokemonSound_FloatingIsland_Text_Event4Translator, MSGBOX_DEFAULT
	release
	end

PokemonSound_CorruptedLands_EventScript_Progress::
	msgbox PokemonSound_CorruptedLands_Text_Researcher, MSGBOX_DEFAULT
	release
	end

PokemonSound_CorruptedLands_EventScript_Aftermath::
	msgbox PokemonSound_CorruptedLands_Text_Event5Aftermath, MSGBOX_DEFAULT
	release
	end

PokemonSound_CorruptedLands_EventScript_Scizor::
	lock
	faceplayer
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
	goto_if_set FLAG_POKEMON_SOUND_EVENT_4_SCIZOR_DEFEATED, PokemonSound_CorruptedLands_EventScript_BossAlreadyDefeated
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_MEGA_SCIZOR, PokemonSound_FloatingIsland_Text_Event4ScizorIntro, PokemonSound_FloatingIsland_Text_Event4BossDefeat, PokemonSound_CorruptedLands_EventScript_ScizorLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_EVENT_4_SCIZOR_DEFEATED
	msgbox PokemonSound_FloatingIsland_Text_Event4BossDefeat, MSGBOX_DEFAULT
	release
	end
PokemonSound_CorruptedLands_EventScript_ScizorLost::
	msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
	goto PokemonSound_CorruptedLands_EventScript_Scizor

PokemonSound_CorruptedLands_EventScript_Gardevoir::
	lock
	faceplayer
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
	goto_if_set FLAG_POKEMON_SOUND_EVENT_4_GARDEVOIR_DEFEATED, PokemonSound_CorruptedLands_EventScript_BossAlreadyDefeated
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_MEGA_GARDEVOIR, PokemonSound_FloatingIsland_Text_Event4GardevoirIntro, PokemonSound_FloatingIsland_Text_Event4BossDefeat, PokemonSound_CorruptedLands_EventScript_GardevoirLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_EVENT_4_GARDEVOIR_DEFEATED
	msgbox PokemonSound_FloatingIsland_Text_Event4BossDefeat, MSGBOX_DEFAULT
	release
	end
PokemonSound_CorruptedLands_EventScript_GardevoirLost::
	msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
	goto PokemonSound_CorruptedLands_EventScript_Gardevoir

PokemonSound_CorruptedLands_EventScript_Mewtwo::
	lock
	faceplayer
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
	goto_if_set FLAG_POKEMON_SOUND_EVENT_4_MEWTWO_DEFEATED, PokemonSound_CorruptedLands_EventScript_BossAlreadyDefeated
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_MEGA_MEWTWO_Y, PokemonSound_FloatingIsland_Text_Event4MewtwoIntro, PokemonSound_FloatingIsland_Text_Event4BossDefeat, PokemonSound_CorruptedLands_EventScript_MewtwoLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_EVENT_4_MEWTWO_DEFEATED
	msgbox PokemonSound_FloatingIsland_Text_Event4BossDefeat, MSGBOX_DEFAULT
	release
	end
PokemonSound_CorruptedLands_EventScript_MewtwoLost::
	msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
	goto PokemonSound_CorruptedLands_EventScript_Mewtwo

PokemonSound_CorruptedLands_EventScript_Gengar::
	lock
	faceplayer
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
	goto_if_set FLAG_POKEMON_SOUND_EVENT_4_GENGAR_DEFEATED, PokemonSound_CorruptedLands_EventScript_BossAlreadyDefeated
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_MEGA_GENGAR, PokemonSound_FloatingIsland_Text_Event4GengarIntro, PokemonSound_FloatingIsland_Text_Event4BossDefeat, PokemonSound_CorruptedLands_EventScript_GengarLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_EVENT_4_GENGAR_DEFEATED
	msgbox PokemonSound_FloatingIsland_Text_Event4BossDefeat, MSGBOX_DEFAULT
	release
	end
PokemonSound_CorruptedLands_EventScript_GengarLost::
	msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
	goto PokemonSound_CorruptedLands_EventScript_Gengar

PokemonSound_CorruptedLands_EventScript_Salamence::
	lock
	faceplayer
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
	goto_if_set FLAG_POKEMON_SOUND_EVENT_4_SALAMENCE_DEFEATED, PokemonSound_CorruptedLands_EventScript_BossAlreadyDefeated
	trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_MEGA_SALAMENCE, PokemonSound_FloatingIsland_Text_Event4SalamenceIntro, PokemonSound_FloatingIsland_Text_Event4BossDefeat, PokemonSound_CorruptedLands_EventScript_SalamenceLost, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_EVENT_4_SALAMENCE_DEFEATED
	msgbox PokemonSound_FloatingIsland_Text_Event4BossDefeat, MSGBOX_DEFAULT
	release
	end
PokemonSound_CorruptedLands_EventScript_SalamenceLost::
	msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
	goto PokemonSound_CorruptedLands_EventScript_Salamence

PokemonSound_CorruptedLands_EventScript_NotStarted::
	msgbox PokemonSound_CorruptedLands_Text_NotStarted, MSGBOX_DEFAULT
	release
	end

PokemonSound_CorruptedLands_EventScript_BossAlreadyDefeated::
	msgbox PokemonSound_CorruptedLands_Text_BossDefeated, MSGBOX_DEFAULT
	release
	end

PokemonSound_CorruptedLands_Text_Sealed::
	.string "The land is sealed by unstable corruption. The Antimatter Rift must be closed before anyone can enter.$"

PokemonSound_CorruptedLands_Text_Researcher::
	.string "You made it to the CORRUPTED LANDS. The surviving corruption has spread through this region. Your Pokémon remain safe, but the wild Pokémon and hostile Trainers are changing. Your translator lets you understand them.$"

PokemonSound_CorruptedLands_Text_NotStarted::
	.string "The corruption is too unstable. Speak to the researcher at the entrance first.$"

PokemonSound_CorruptedLands_Text_BossDefeated::
	.string "This corrupted Pokémon has already been defeated. The path ahead is safer now.$"

PokemonSound_CorruptedLands_EventScript_Kyogre::
    lock
    faceplayer
    goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
    goto_if_set FLAG_POKEMON_SOUND_EVENT_4_KYOGRE_DEFEATED, PokemonSound_CorruptedLands_EventScript_BossAlreadyDefeated
    trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_KYOGRE, PokemonSound_CorruptedLands_Text_KyogreIntro, PokemonSound_CorruptedLands_Text_BossDefeated, PokemonSound_CorruptedLands_EventScript_KyogreLost, NO_MUSIC
    setflag FLAG_POKEMON_SOUND_EVENT_4_KYOGRE_DEFEATED
    msgbox PokemonSound_CorruptedLands_Text_KyogreWin, MSGBOX_DEFAULT
    release
    end
PokemonSound_CorruptedLands_EventScript_KyogreLost::
    msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
    goto PokemonSound_CorruptedLands_EventScript_Kyogre

PokemonSound_CorruptedLands_EventScript_Groudon::
    lock
    faceplayer
    goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
    goto_if_set FLAG_POKEMON_SOUND_EVENT_4_GROUDON_DEFEATED, PokemonSound_CorruptedLands_EventScript_BossAlreadyDefeated
    trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_GROUDON, PokemonSound_CorruptedLands_Text_GroudonIntro, PokemonSound_CorruptedLands_Text_BossDefeated, PokemonSound_CorruptedLands_EventScript_GroudonLost, NO_MUSIC
    setflag FLAG_POKEMON_SOUND_EVENT_4_GROUDON_DEFEATED
    msgbox PokemonSound_CorruptedLands_Text_GroudonWin, MSGBOX_DEFAULT
    release
    end
PokemonSound_CorruptedLands_EventScript_GroudonLost::
    msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
    goto PokemonSound_CorruptedLands_EventScript_Groudon

PokemonSound_CorruptedLands_EventScript_Rayquaza::
    lock
    faceplayer
    goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
    goto_if_set FLAG_POKEMON_SOUND_EVENT_4_RAYQUAZA_DEFEATED, PokemonSound_CorruptedLands_EventScript_BossAlreadyDefeated
    trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_RAYQUAZA, PokemonSound_CorruptedLands_Text_RayquazaIntro, PokemonSound_CorruptedLands_Text_BossDefeated, PokemonSound_CorruptedLands_EventScript_RayquazaLost, NO_MUSIC
    setflag FLAG_POKEMON_SOUND_EVENT_4_RAYQUAZA_DEFEATED
    msgbox PokemonSound_CorruptedLands_Text_RayquazaWin, MSGBOX_DEFAULT
    release
    end
PokemonSound_CorruptedLands_EventScript_RayquazaLost::
    msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
    goto PokemonSound_CorruptedLands_EventScript_Rayquaza

PokemonSound_CorruptedLands_EventScript_Eternatus::
    lock
    faceplayer
    goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
    goto_if_set FLAG_POKEMON_SOUND_EVENT_4_ETERNATUS_DEFEATED, PokemonSound_CorruptedLands_EventScript_BossAlreadyDefeated
    trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_ETERNATUS, PokemonSound_CorruptedLands_Text_EternatusIntro, PokemonSound_CorruptedLands_Text_BossDefeated, PokemonSound_CorruptedLands_EventScript_EternatusLost, NO_MUSIC
    setflag FLAG_POKEMON_SOUND_EVENT_4_ETERNATUS_DEFEATED
    msgbox PokemonSound_CorruptedLands_Text_EternatusWin, MSGBOX_DEFAULT
    release
    end
PokemonSound_CorruptedLands_EventScript_EternatusLost::
    msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
    goto PokemonSound_CorruptedLands_EventScript_Eternatus

PokemonSound_CorruptedLands_EventScript_Necrozma::
    lock
    faceplayer
    goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
    goto_if_set FLAG_POKEMON_SOUND_EVENT_4_NECROZMA_DEFEATED, PokemonSound_CorruptedLands_EventScript_BossAlreadyDefeated
    trainerbattle_single TRAINER_POKEMON_SOUND_NECROZMA_CORRUPTED, PokemonSound_CorruptedLands_Text_NecrozmaIntro, PokemonSound_CorruptedLands_Text_BossDefeated, PokemonSound_CorruptedLands_EventScript_NecrozmaLost, NO_MUSIC
    setflag FLAG_POKEMON_SOUND_EVENT_4_NECROZMA_DEFEATED
    msgbox PokemonSound_CorruptedLands_Text_NecrozmaWin, MSGBOX_DEFAULT
    release
    end
PokemonSound_CorruptedLands_EventScript_NecrozmaLost::
    msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
    goto PokemonSound_CorruptedLands_EventScript_Necrozma

PokemonSound_CorruptedLands_EventScript_GodsAD::
    lock
    faceplayer
    goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
    goto_if_set FLAG_POKEMON_SOUND_EVENT_4_ARCEUS_DIALGA_DEFEATED, PokemonSound_CorruptedLands_EventScript_BossAlreadyDefeated
    trainerbattle_double TRAINER_POKEMON_SOUND_CORRUPTED_GODS_AD, PokemonSound_CorruptedLands_Text_GodsADIntro, PokemonSound_CorruptedLands_Text_BossDefeated, PokemonSound_CorruptedLands_EventScript_GodsADLost, NO_MUSIC
    setflag FLAG_POKEMON_SOUND_EVENT_4_ARCEUS_DIALGA_DEFEATED
    msgbox PokemonSound_CorruptedLands_Text_GodsWin, MSGBOX_DEFAULT
    release
    end
PokemonSound_CorruptedLands_EventScript_GodsADLost::
    msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
    goto PokemonSound_CorruptedLands_EventScript_GodsAD

PokemonSound_CorruptedLands_EventScript_GodsPG::
    lock
    faceplayer
    goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
    goto_if_set FLAG_POKEMON_SOUND_EVENT_4_PALKIA_GIRATINA_DEFEATED, PokemonSound_CorruptedLands_EventScript_BossAlreadyDefeated
    trainerbattle_double TRAINER_POKEMON_SOUND_CORRUPTED_GODS_PG, PokemonSound_CorruptedLands_Text_GodsPGIntro, PokemonSound_CorruptedLands_Text_BossDefeated, PokemonSound_CorruptedLands_EventScript_GodsPGLost, NO_MUSIC
    setflag FLAG_POKEMON_SOUND_EVENT_4_PALKIA_GIRATINA_DEFEATED
    msgbox PokemonSound_CorruptedLands_Text_GodsWin, MSGBOX_DEFAULT
    release
    end
PokemonSound_CorruptedLands_EventScript_GodsPGLost::
    msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
    goto PokemonSound_CorruptedLands_EventScript_GodsPG

PokemonSound_CorruptedLands_Text_KyogreIntro::
    .string "KYO...GREEE! The ocean of corruption surges!$"
PokemonSound_CorruptedLands_Text_KyogreWin::
    .string "Kyogre's corruption fades, and the sea settles.$"
PokemonSound_CorruptedLands_Text_GroudonIntro::
    .string "GROOOO! The land itself trembles beneath Groudon!$"
PokemonSound_CorruptedLands_Text_GroudonWin::
    .string "Groudon's corruption fades, and the ground grows still.$"
PokemonSound_CorruptedLands_Text_RayquazaIntro::
    .string "RAY...QUA...ZA! A storm of corrupted cosmic energy gathers!$"
PokemonSound_CorruptedLands_Text_RayquazaWin::
    .string "Rayquaza's corruption fades, and the sky clears.$"
PokemonSound_CorruptedLands_Text_EternatusIntro::
    .string "ETERNATUS: I am the God of Matter. This world will become mine again!$"
PokemonSound_CorruptedLands_Text_EternatusWin::
    .string "Eternatus's corrupted power falls silent.$"
PokemonSound_CorruptedLands_Text_NecrozmaIntro::
    .string "NECROZMA: The light will be consumed. Nothing will remain untouched!$"
PokemonSound_CorruptedLands_Text_NecrozmaWin::
    .string "Necrozma's corrupted light finally dims.$"
PokemonSound_CorruptedLands_Text_GodsADIntro::
    .string "ARCEUS: The balance must be broken! DIALGA: Time belongs to us!$"
PokemonSound_CorruptedLands_Text_GodsPGIntro::
    .string "PALKIA: Space will collapse! GIRATINA: All worlds will fall!$"
PokemonSound_CorruptedLands_Text_GodsWin::
    .string "The corrupted Gods fall silent. The balance of the world begins to return.$"

PokemonSound_CorruptedLands_EventScript_Shade::
    lock
    faceplayer
    goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
    goto_if_set FLAG_POKEMON_SOUND_EVENT_4_SHADE_DEFEATED, PokemonSound_CorruptedLands_EventScript_BossAlreadyDefeated
    trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_SHADE, PokemonSound_CorruptedLands_Text_TrainerIntro, PokemonSound_CorruptedLands_Text_TrainerWin, PokemonSound_CorruptedLands_EventScript_ShadeLost, NO_MUSIC
    setflag FLAG_POKEMON_SOUND_EVENT_4_SHADE_DEFEATED
    release
    end
PokemonSound_CorruptedLands_EventScript_ShadeLost::
    msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
    goto PokemonSound_CorruptedLands_EventScript_Shade
PokemonSound_CorruptedLands_EventScript_Wraith::
    lock
    faceplayer
    goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
    goto_if_set FLAG_POKEMON_SOUND_EVENT_4_WRAITH_DEFEATED, PokemonSound_CorruptedLands_EventScript_BossAlreadyDefeated
    trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_WRAITH, PokemonSound_CorruptedLands_Text_TrainerIntro, PokemonSound_CorruptedLands_Text_TrainerWin, PokemonSound_CorruptedLands_EventScript_WraithLost, NO_MUSIC
    setflag FLAG_POKEMON_SOUND_EVENT_4_WRAITH_DEFEATED
    release
    end
PokemonSound_CorruptedLands_EventScript_WraithLost::
    msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
    goto PokemonSound_CorruptedLands_EventScript_Wraith
PokemonSound_CorruptedLands_EventScript_Hexer::
    lock
    faceplayer
    goto_if_unset FLAG_POKEMON_SOUND_EVENT_4_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
    goto_if_set FLAG_POKEMON_SOUND_EVENT_4_HEXER_DEFEATED, PokemonSound_CorruptedLands_EventScript_BossAlreadyDefeated
    trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_HEXER, PokemonSound_CorruptedLands_Text_TrainerIntro, PokemonSound_CorruptedLands_Text_TrainerWin, PokemonSound_CorruptedLands_EventScript_HexerLost, NO_MUSIC
    setflag FLAG_POKEMON_SOUND_EVENT_4_HEXER_DEFEATED
    release
    end
PokemonSound_CorruptedLands_EventScript_HexerLost::
    msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
    goto PokemonSound_CorruptedLands_EventScript_Hexer

PokemonSound_CorruptedLands_Text_TrainerIntro::
    .string "The corruption has taken hold! You will not pass!$"
PokemonSound_CorruptedLands_Text_TrainerWin::
    .string "The trainer's Pokémon are freed from the corruption.$"

PokemonSound_CorruptedLands_EventScript_UltimateTwin::
	lock
	faceplayer
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_5_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
	goto_if_set FLAG_POKEMON_SOUND_EVENT_5_ULTIMATE_DEFEATED, PokemonSound_CorruptedLands_EventScript_UltimateAlreadyDefeated
	msgbox PokemonSound_CorruptedLands_Text_UltimateTwinReveal, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_GodArmyApproach, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_ArceusDuel, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_ArceusFalls, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_CuredPokemonSave, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_PlayerChallenge, MSGBOX_DEFAULT
	trainerbattle_single TRAINER_POKEMON_SOUND_ULTIMATE_TWIN, PokemonSound_CorruptedLands_Text_UltimateBattleIntro, PokemonSound_CorruptedLands_Text_UltimateBattleDefeat, PokemonSound_CorruptedLands_EventScript_UltimateTwinLost, NO_MUSIC
	goto PokemonSound_CorruptedLands_EventScript_Event5Finale
PokemonSound_CorruptedLands_EventScript_UltimateTwinLost::
	msgbox PokemonSound_CorruptedLands_Text_PlayerFalls, MSGBOX_DEFAULT
	goto PokemonSound_CorruptedLands_EventScript_Event5Finale
PokemonSound_CorruptedLands_EventScript_Event5Finale::
	msgbox PokemonSound_CorruptedLands_Text_GodsArrive, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_GodsMegaForms, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_GodsDefeatTwin, MSGBOX_DEFAULT
	clearflag FLAG_POKEMON_SOUND_EVENT_5_RIFT_OPEN
	setflag FLAG_POKEMON_SOUND_EVENT_5_ULTIMATE_DEFEATED
	msgbox PokemonSound_CorruptedLands_Text_UltimateVictory, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_FinalThreat, MSGBOX_DEFAULT
	release
	end
PokemonSound_CorruptedLands_EventScript_UltimateAlreadyDefeated::
	msgbox PokemonSound_CorruptedLands_Text_UltimateVictory, MSGBOX_DEFAULT
	release
	end


/* Event 5: corrupted Pokémon patrols serving the Devil of All Pokémon. */
PokemonSound_CorruptedLands_EventScript_UltimateArmyScizor::
    lock
    faceplayer
    goto_if_unset FLAG_POKEMON_SOUND_EVENT_5_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
    trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_MEGA_SCIZOR, PokemonSound_CorruptedLands_Text_ArmyIntro, PokemonSound_CorruptedLands_Text_ArmyDefeated, PokemonSound_CorruptedLands_EventScript_UltimateArmyScizorLost, NO_MUSIC
    msgbox PokemonSound_CorruptedLands_Text_ArmyFreed, MSGBOX_DEFAULT
    release
    end
PokemonSound_CorruptedLands_EventScript_UltimateArmyScizorLost::
    msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
    goto PokemonSound_CorruptedLands_EventScript_UltimateArmyScizor

PokemonSound_CorruptedLands_EventScript_UltimateArmyGardevoir::
    lock
    faceplayer
    goto_if_unset FLAG_POKEMON_SOUND_EVENT_5_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
    trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_MEGA_GARDEVOIR, PokemonSound_CorruptedLands_Text_ArmyIntro, PokemonSound_CorruptedLands_Text_ArmyDefeated, PokemonSound_CorruptedLands_EventScript_UltimateArmyGardevoirLost, NO_MUSIC
    msgbox PokemonSound_CorruptedLands_Text_ArmyFreed, MSGBOX_DEFAULT
    release
    end
PokemonSound_CorruptedLands_EventScript_UltimateArmyGardevoirLost::
    msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
    goto PokemonSound_CorruptedLands_EventScript_UltimateArmyGardevoir

PokemonSound_CorruptedLands_EventScript_UltimateArmyMewtwo::
    lock
    faceplayer
    goto_if_unset FLAG_POKEMON_SOUND_EVENT_5_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
    trainerbattle_single TRAINER_POKEMON_SOUND_CORRUPTED_MEGA_MEWTWO_Y, PokemonSound_CorruptedLands_Text_ArmyIntro, PokemonSound_CorruptedLands_Text_ArmyDefeated, PokemonSound_CorruptedLands_EventScript_UltimateArmyMewtwoLost, NO_MUSIC
    msgbox PokemonSound_CorruptedLands_Text_ArmyFreed, MSGBOX_DEFAULT
    release
    end
PokemonSound_CorruptedLands_EventScript_UltimateArmyMewtwoLost::
    msgbox PokemonSound_FloatingIsland_Text_Event4Retry, MSGBOX_DEFAULT
    goto PokemonSound_CorruptedLands_EventScript_UltimateArmyMewtwo

PokemonSound_CorruptedLands_Text_ArmyIntro::
    .string "CORRUPTED POKEMON: We serve the DEVIL OF ALL POKEMON!$"
PokemonSound_CorruptedLands_Text_ArmyDefeated::
    .string "The corrupted Pokémon have been defeated!$"
PokemonSound_CorruptedLands_Text_ArmyFreed::
    .string "The corruption fades. Another group of Pokémon has been freed and joins the resistance!$"


/* Event 6: five portals open across the realms. */
PokemonSound_CorruptedLands_EventScript_Event6Portal1::
	lock
	faceplayer
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_5_ULTIMATE_DEFEATED, PokemonSound_CorruptedLands_EventScript_NotStarted
	setflag FLAG_POKEMON_SOUND_EVENT_6_STARTED
	setflag FLAG_POKEMON_SOUND_EVENT_6_PORTALS_OPEN
	setflag FLAG_POKEMON_SOUND_EVENT_6_MAP_CORRUPTED
	msgbox PokemonSound_CorruptedLands_Text_Event6Portals, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_Event6Gods, MSGBOX_DEFAULT
	release
	end
PokemonSound_CorruptedLands_EventScript_Event6Portal2::
	lock
	faceplayer
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_6_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
	msgbox PokemonSound_CorruptedLands_Text_Event6PortalWave, MSGBOX_DEFAULT
	release
	end
PokemonSound_CorruptedLands_EventScript_Event6Portal3::
	lock
	faceplayer
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_6_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
	msgbox PokemonSound_CorruptedLands_Text_Event6PortalWave, MSGBOX_DEFAULT
	release
	end
PokemonSound_CorruptedLands_EventScript_Event6Portal4::
	lock
	faceplayer
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_6_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
	msgbox PokemonSound_CorruptedLands_Text_Event6PortalWave, MSGBOX_DEFAULT
	release
	end
PokemonSound_CorruptedLands_EventScript_Event6Portal5::
	lock
	faceplayer
	goto_if_set FLAG_POKEMON_SOUND_EVENT_7_STARTED, PokemonSound_CorruptedLands_EventScript_Event6Aftermath
	goto_if_unset FLAG_POKEMON_SOUND_EVENT_6_STARTED, PokemonSound_CorruptedLands_EventScript_NotStarted
	msgbox PokemonSound_CorruptedLands_Text_Event6Gauntlet, MSGBOX_DEFAULT
	trainerbattle_single TRAINER_POKEMON_SOUND_EVENT6_GOD_TRIO_1, PokemonSound_CorruptedLands_Text_Event6Battle, PokemonSound_CorruptedLands_Text_Event6Win, PokemonSound_CorruptedLands_EventScript_Event6Retry1, NO_MUSIC
	trainerbattle_single TRAINER_POKEMON_SOUND_EVENT6_GOD_TRIO_2, PokemonSound_CorruptedLands_Text_Event6Battle, PokemonSound_CorruptedLands_Text_Event6Win, PokemonSound_CorruptedLands_EventScript_Event6Retry2, NO_MUSIC
	trainerbattle_single TRAINER_POKEMON_SOUND_EVENT6_GOD_TRIO_3, PokemonSound_CorruptedLands_Text_Event6Battle, PokemonSound_CorruptedLands_Text_Event6Win, PokemonSound_CorruptedLands_EventScript_Event6Retry3, NO_MUSIC
	trainerbattle_single TRAINER_POKEMON_SOUND_EVENT6_GOD_TRIO_4, PokemonSound_CorruptedLands_Text_Event6Battle, PokemonSound_CorruptedLands_Text_Event6Win, PokemonSound_CorruptedLands_EventScript_Event6Retry4, NO_MUSIC
	trainerbattle_single TRAINER_POKEMON_SOUND_EVENT6_GOD_TRIO_5, PokemonSound_CorruptedLands_Text_Event6Battle, PokemonSound_CorruptedLands_Text_Event6Win, PokemonSound_CorruptedLands_EventScript_Event6Retry5, NO_MUSIC
	setflag FLAG_POKEMON_SOUND_EVENT_6_EVIL_MEGA_ARCEUS
	msgbox PokemonSound_CorruptedLands_Text_EvilMegaArceus, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_EvilMegaMewtwo, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_Event6AlliedGods, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_EvilMegaBattle, MSGBOX_DEFAULT
	trainerbattle_single TRAINER_POKEMON_SOUND_EVENT6_EVIL_MEGA_ARCEUS, PokemonSound_CorruptedLands_Text_EvilMegaBattle, PokemonSound_CorruptedLands_Text_EvilMegaBattleWin, PokemonSound_CorruptedLands_EventScript_Event6EvilArceusLose, NO_MUSIC
	goto PokemonSound_CorruptedLands_EventScript_Event6EvilArceusDefeat
PokemonSound_CorruptedLands_EventScript_Event6EvilArceusLose::
	goto PokemonSound_CorruptedLands_EventScript_Event6EvilArceusDefeat
PokemonSound_CorruptedLands_EventScript_Event6EvilArceusDefeat::
	msgbox PokemonSound_CorruptedLands_Text_Event6EvilArceusOverwhelms, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_Event6Outnumbered, MSGBOX_DEFAULT
	msgbox PokemonSound_CorruptedLands_Text_Event6Escape, MSGBOX_DEFAULT
	setflag FLAG_POKEMON_SOUND_EVENT_7_STARTED
	msgbox PokemonSound_CorruptedLands_Text_Event7Begins, MSGBOX_DEFAULT
	release
	end
PokemonSound_CorruptedLands_EventScript_Event6Aftermath::
	msgbox PokemonSound_CorruptedLands_Text_Event6Aftermath, MSGBOX_DEFAULT
	release
	end

PokemonSound_CorruptedLands_EventScript_Event6Retry1::
	msgbox PokemonSound_CorruptedLands_Text_Event6Retry, MSGBOX_DEFAULT
	goto PokemonSound_CorruptedLands_EventScript_Event6Portal5
PokemonSound_CorruptedLands_EventScript_Event6Retry2::
	msgbox PokemonSound_CorruptedLands_Text_Event6Retry, MSGBOX_DEFAULT
	goto PokemonSound_CorruptedLands_EventScript_Event6Portal5
PokemonSound_CorruptedLands_EventScript_Event6Retry3::
	msgbox PokemonSound_CorruptedLands_Text_Event6Retry, MSGBOX_DEFAULT
	goto PokemonSound_CorruptedLands_EventScript_Event6Portal5
PokemonSound_CorruptedLands_EventScript_Event6Retry4::
	msgbox PokemonSound_CorruptedLands_Text_Event6Retry, MSGBOX_DEFAULT
	goto PokemonSound_CorruptedLands_EventScript_Event6Portal5
PokemonSound_CorruptedLands_EventScript_Event6Retry5::
	msgbox PokemonSound_CorruptedLands_Text_Event6Retry, MSGBOX_DEFAULT
	goto PokemonSound_CorruptedLands_EventScript_Event6Portal5
PokemonSound_CorruptedLands_EventScript_Event6FinalRetry::
	msgbox PokemonSound_CorruptedLands_Text_Event6Retry, MSGBOX_DEFAULT
	goto PokemonSound_CorruptedLands_EventScript_Event6Portal5


PokemonSound_CorruptedLands_Text_Event7Status::
	.string "The Finale has ended. The portals are sealed, the corruption is gone, and Arceus has restored the Pokémon of every realm.$"

PokemonSound_CorruptedLands_Text_Event7Briefing::
	.string "EVENT 7 — THE FINALE. The corruption has spread worldwide, and Pokémon everywhere are fighting back. The Gods are battling one another. You escaped with the real Mega Arceus and the Creation Trio: Mega Dialga, Mega Palkia and Mega Giratina. Your allies must face their evil counterparts, while Mega Mewtwo X and Mega Mewtwo Y stand against you. The Lord of All Lords will use its full power to seal the portals and defeat the corrupted Pokémon. The cost may be greater than anyone expects...$"

PokemonSound_CorruptedLands_Text_Event7Battles::
	.string "THE FINAL WAR ERUPTS! Mega Dialga, Mega Palkia and Mega Giratina face their evil counterparts. Mega Mewtwo X and Mega Mewtwo Y challenge you. Across every realm, the Gods fight until the last corrupted God falls. The whole world depends on the Lord of All Lords!$"
PokemonSound_CorruptedLands_Text_Event7ArceusSacrifice::
	.string "REAL MEGA ARCEUS: I will use every last part of my power. The Lord of All Lords unleashes all its energy, defeats the corrupted Pokémon, cures their corruption and seals all five portals forever!$"
PokemonSound_CorruptedLands_Text_Event7ArceusFalls::
	.string "With the portals sealed and the corruption cured, Mega Arceus has spent all its energy. The Lord of All Lords is defeated and falls. The world is safe from corruption, but Arceus cannot yet return.$"
PokemonSound_CorruptedLands_Text_Event7FinalGod::
	.string "One final God Pokémon remains. You step forward to face the last threat and end the war once and for all!$"
PokemonSound_CorruptedLands_Text_Event7FinalGodDefeated::
	.string "The final God Pokémon is defeated. The battle is over, but Arceus is still without the power needed to return. A new presence appears...$"
PokemonSound_CorruptedLands_Text_Event8HoopaAppears::
	.string "EVENT 8 — THE RELEASE. HOOPA UNBOUND appears before you. The Unbounded God has gathered the released and sealed Pokémon. You must stop Hoopa before the realms fall into chaos!$"
PokemonSound_CorruptedLands_Text_Event8HoopaChallenge::
	.string "HOOPA UNBOUND: You dare challenge the Unbounded God? Face my full power!$"

PokemonSound_CorruptedLands_Text_Event8HoopaBattle::
	.string "You have defeated Hoopa Unbound. The Unbounded God is weakened, and you prepare to deliver the final blow.$"
PokemonSound_CorruptedLands_Text_Event8HoopaPlea::
	.string "HOOPA: Wait! Spare me! I can return my power to Arceus. If you let me live, I will restore the Lord of All Lords!$"
PokemonSound_CorruptedLands_Text_Event8PowerReturned::
	.string "You choose to spare Hoopa. Hoopa gives his power back to Arceus. The light returns, and the Lord of All Lords awakens once more!$"
PokemonSound_CorruptedLands_Text_Event8Revival::
	.string "ARCEUS: The time has come to restore what was lost! Arceus revives everyone and releases all the Pokémon from their seals. Every Pokémon returns, and the realms are finally free!$"
PokemonSound_CorruptedLands_Text_GameComplete::
	.string "THE END. Arceus has returned, every Pokémon has been revived and released, and the corruption is gone. Peace returns to all realms. Thank you for playing POKÉMON SOUND!$"

PokemonSound_CorruptedLands_Text_Event6Aftermath::
	.string "The fifth portal has already been faced. EVENT 7 is underway. The allied Gods escaped with you, and the war continues.$"

PokemonSound_CorruptedLands_Text_Event6Gauntlet::
	.string "Five corrupted God squads block the path. Each squad has THREE Pokémon. Defeat all FIVE groups of three to reach the fifth portal!$"
PokemonSound_CorruptedLands_Text_Event6Battle::
	.string "CORRUPTED GOD: You will never reach our master!$"
PokemonSound_CorruptedLands_Text_Event6Win::
	.string "The corrupted God squad has fallen. The way forward is clear!$"
PokemonSound_CorruptedLands_Text_Event6Retry::
	.string "The corrupted Gods still guard the portal. Regroup and challenge them again!$"
PokemonSound_CorruptedLands_Text_EvilMegaMewtwo::
	.string "At last you reach the fifth portal. It is too late: the Devil has already Mega Evolved! Its right hand, MEGA MEWTWO X and MEGA MEWTWO Y, stand beside it!$"
PokemonSound_CorruptedLands_Text_Event6AlliedGods::
	.string "The CREATION TRIO arrives, uncorrupted and ready to fight: DIALGA, PALKIA and GIRATINA! Then the true ARCEUS appears in its MEGA form, the LORD OF ALL LORDS. They stand with you for the final battle!$"
PokemonSound_CorruptedLands_Text_Event6Outnumbered::
	.string "The five battles were only the first wave! FIFTEEN more corrupted Gods surround you. The Creation Trio and Mega Arceus stand beside you, but four defenders cannot overcome all fifteen attackers. Even the Gods are overwhelmed!$"
PokemonSound_CorruptedLands_Text_Event6Escape::
	.string "DIALGA: We cannot win this battle! PALKIA: Everyone, retreat! GIRATINA opens a path between realms. Mega Arceus protects you as the group escapes before the portals consume you!$"
PokemonSound_CorruptedLands_Text_Event7Begins::
	.string "EVENT 7 BEGINS! You and the four allied Gods have escaped. The enemy controls the battlefield, and the war is far from over. Find a way to regroup and stop Evil Arceus!$"
PokemonSound_CorruptedLands_Text_EvilMegaBattle::
	.string "EVIL MEGA ARCEUS: Your final challenge begins!$"
PokemonSound_CorruptedLands_Text_EvilMegaBattleWin::
	.string "You strike back with everything you have, but Evil Arceus's power does not fade!$"
PokemonSound_CorruptedLands_Text_Event6EvilArceusOverwhelms::
	.string "EVIL MEGA ARCEUS: Your strength is nothing before mine! The battlefield trembles as the Devil of All Pokémon overwhelms you. The allied Gods rush to protect you!$"
PokemonSound_CorruptedLands_Text_Event6Portals::
	.string "EVENT 6 BEGINS! The victory was only a false ending. FIVE PORTALS appear across the map. They are not rifts: they are gateways between corrupted realms! Half the land begins turning into corruption!$"
PokemonSound_CorruptedLands_Text_Event6Gods::
	.string "Three CORRUPTED GOD POKEMON emerge from EACH portal. FIFTEEN corrupted Gods in total! Hundreds of corrupted Pokémon pour out behind them. The invasion has begun again!$"
PokemonSound_CorruptedLands_Text_Event6PortalWave::
	.string "Another portal surges. Three more CORRUPTED GOD POKEMON emerge, followed by waves of corrupted Pokémon. The corruption spreads across the land!$"
PokemonSound_CorruptedLands_Text_EvilMegaArceus::
	.string "EVIL MEGA ARCEUS: Your doom is here! Corruption will be the only thing left, just as it was in the other realms. Even if you defeat me, your doom will still happen. YOU CANNOT DEFEAT ME!$"

PokemonSound_CorruptedLands_Text_Event5Awakens::
	.string "RESEARCHER: The Ultra Pokémon are defeated, but they have opened another rift! This one cannot be closed. ARCEUS IS STILL ALIVE, but even its power cannot seal this breach. The ULTIMATE POKEMON has been released: ARCEUS'S EVIL TWIN, the DEVIL OF ALL POKEMON. Its army is made of CORRUPTED POKEMON crossing between realms. The Pokémon you cure can be saved and turned against the invasion. Find the evil twin before it is too late! EVENT 5 BEGINS NOW!$"

PokemonSound_CorruptedLands_Text_Event5Aftermath::
	.string "The rift remains open. ARCEUS'S EVIL TWIN and its army of CORRUPTED POKEMON are crossing the realms. Arceus is alive. The only path left is to fight back.$"

PokemonSound_CorruptedLands_Text_UltimateTwinReveal::
	.string "ULTIMATE POKEMON: I am the other half of Arceus. I am the DEVIL OF ALL POKEMON. Every realm will bow to me!$"
PokemonSound_CorruptedLands_Text_ArceusDuel::
	.string "ARCEUS: Your reign ends here! The two legendary beings clash. Arceus fights with all its remaining strength, but its earlier injuries weaken every move.$"
PokemonSound_CorruptedLands_Text_ArceusFalls::
	.string "The evil twin overpowers Arceus. The creator falls, badly weakened, but is still alive!$"
PokemonSound_CorruptedLands_Text_CuredPokemonSave::
	.string "The Pokémon you freed from corruption rush forward together. They protect Arceus and pull it away from danger. Arceus is saved!$"
PokemonSound_CorruptedLands_Text_UltimateBattleIntro::
	.string "ULTIMATE POKEMON: The creator is broken. Now face the end of every realm!$"
PokemonSound_CorruptedLands_Text_UltimateBattleDefeat::
	.string "The evil twin staggers, and its invasion falters. The rift is still open, but its advance has been stopped for now.$"
PokemonSound_CorruptedLands_Text_GodArmyApproach::
	.string "The heart of corruption is guarded by corrupted Pokémon and corrupted GOD POKEMON. Defeat the guardians and clear the way to the Devil!$"
PokemonSound_CorruptedLands_Text_PlayerChallenge::
	.string "PLAYER: I will stop you! You step forward to challenge the Devil of All Pokémon!$"
PokemonSound_CorruptedLands_Text_PlayerFalls::
	.string "The Devil's power overwhelms you. You fall, unable to continue. The Devil believes the realms are already his...$"
PokemonSound_CorruptedLands_Text_GodsArrive::
	.string "Four mighty allies answer the call: ARCEUS, RAYQUAZA, the ANTIMATTER GOD, and the MATTER GOD!$"
PokemonSound_CorruptedLands_Text_GodsMegaForms::
	.string "ARCEUS MEGA EVOLVES! RAYQUAZA MEGA EVOLVES! The ANTIMATTER GOD and MATTER GOD awaken their MEGA FORMS! Their power fills the corrupted realm!$"
PokemonSound_CorruptedLands_Text_GodsDefeatTwin::
	.string "Together, the four Mega Gods overpower the Devil of All Pokémon. The cured Pokémon drive back the remaining corrupted army, and the rift is finally sealed!$"
PokemonSound_CorruptedLands_Text_FinalThreat::
	.string "DEVIL OF ALL POKEMON: This is just the beginning of your doom! You just won a battle, but you will lose the WAR!$"

PokemonSound_CorruptedLands_Text_UltimateVictory::
	.string "The Devil of All Pokémon has been defeated. The corrupted invasion has been stopped, and the rift is sealed. Arceus and the other Gods are safe!$"
