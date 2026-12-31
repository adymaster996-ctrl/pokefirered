# Pokemon Sound - Development Specification

This branch is the FireRed-based implementation workspace. The upstream FireRed project and the user's existing browser prototype are not modified by this branch.

## Core platform
- FireRed/LeafGreen decompilation, targeting a distributable patch rather than a copyrighted full ROM.
- 2D GBA game, offline single-player core, tablet-friendly controls through compatible emulators.
- Keep the build lightweight and preserve original FireRed save data compatibility only where explicitly validated.

## Pokemon and types
- Target a curated roster of approximately 160 Pokemon, not the full 1,025-species national roster. Prioritize the user's selected existing species, the five story Gods, and the approved original Pokemon; do not expand the roster just to reach the national-dex count.
- 24 battle types: the 18 official types (Normal, Fire, Water, Electric, Grass, Ice, Fighting, Poison, Ground, Flying, Psychic, Bug, Rock, Ghost, Dragon, Dark, Steel, Fairy) and Sound, Cosmic, Crystal, Demon, Angel, God.
- Every Pokemon has base, secondary, and third type slots.
- Ordinary Pokemon: the first 15% roll determines whether the Pokemon receives a third type; if it succeeds, a selection roll chooses one of Sound, Cosmic, Crystal, Demon, Angel, or God for that third slot. This replaces the earlier reversed description. The exact second-roll probability/selection implementation must be verified against the user's intended rule before coding.
- Starters always receive their specified third type.
- Evolution retains all previously assigned types.
- Starter lines: Bulbasaur Grass/Poison/Sound; Charmander Fire/Flying/Cosmic; Squirtle Water/Normal/Crystal.
- Mega Evolutions for Pokemon, with individual Mega types and abilities.
- God classification is distinct from Angel, Demon, and Cosmic.

## God roster and story
- Core story Gods: Arceus (God of All Pokémon), Dialga (God of Time), Palkia (God of Space), Giratina (God of Antimatter), and Eternatus (God of Matter). Necrozma is the additional God of Light and the ultimate Event 3 boss. Kyogre, Groudon, and Rayquaza are also treated as Gods in the Event 3 corruption conflict. Keep other Legendary/Mythical encounter decisions separate from this story-God list.
- Event 3 permanent corruption: exactly five Gods are permanently corrupted and cannot be cured: Eternatus (God of Matter), Kyogre, Groudon, Rayquaza, and Necrozma (God of Light). Arceus remains uncorrupted. These five are part of the ten permanently corrupted Pokémon total; the other five are ordinary Pokémon whose identities must be finalized separately. Other Pokémon may be temporarily corrupted and restored by defeating them.
- Angel & Demon War: introduce Team Angel and Team Demon; player chooses a faction with story consequences and benefits.
  - Angel path: the player joins Team Angel and fights to protect the peaceful Pokemon world.
  - Demon path: the player initially joins Team Demon, later recognizes its goal of allowing demons to take over, and betrays the faction to try to stop it. The betrayal comes too late: the Demons are already winning.
  - Shared ending: when the Demons are on the verge of victory, a Pokemon God descends from the sky and defeats the Demon forces, ending the war and saving the region. The God’s identity is held for the story reveal. Both faction paths reach this intervention, but the player's role and dialogue differ.
- Fall of the Gods: after the Champion battle, Giratina appears first in Altered Forme (Phase 1), then transforms into Mega Giratina (Phase 2; use the user's supplied Giratina ex card artwork as the visual reference). The player loses Phase 2. Dialga, Palkia, and Eternatus arrive but are defeated by Giratina. Arceus then appears and defeats Giratina. Only after Arceus wins does Giratina return to Origin Forme and get banished to the Antimatter Realm. The player does not defeat Giratina in this main-story sequence.
- Cosmic Collapse: cosmic invaders arrive; capture the Gods at their story locations to close the rift.
- Reserve three later major events without inventing their story content.

### Original Pokemon design pack (Update 3)
These six entries are approved implementation drafts. They are not playable species until their species constants, National Dex IDs, stats, abilities, learnsets, evolutions, cries, front/back sprites, palettes, and Pokédex records are integrated and the ROM builds.

| Species | Type | Category and concept | Ability draft | Base stat total |
|---|---|---|---|---:|
| Sonowl | Sound/Flying | Echo Owl; a nocturnal owl that sends sonar-like sound rings through forests. | Keen Eye / Soundproof | 390 |
| Nebulyn | Cosmic/Psychic | Nebula Pokémon; a small floating creature surrounded by orbiting star-lights. | Levitate / Synchronize | 420 |
| Prismite | Crystal/Rock | Prism Pokémon; a compact mineral creature protected by faceted crystal plates. | Sturdy / Clear Body | 400 |
| Cindread | Demon/Fire | Cinder Pokémon; a mischievous shadow creature with a smoky ember mane. | Flash Fire / Intimidate | 420 |
| Seraphin | Angel/Flying | Halo Pokémon; a gentle sky guardian with luminous feather patterns. | Serene Grace / Natural Cure | 430 |
| Auralith | God/Psychic | Celestial Pokémon; a rare guardian said to hear and preserve the world's balance. | Pressure / Synchronize | 500 |

Proposed stat spreads (HP / Attack / Defense / Sp. Atk / Sp. Def / Speed):
- Sonowl: 70 / 55 / 55 / 75 / 65 / 70.
- Nebulyn: 65 / 45 / 60 / 90 / 80 / 80.
- Prismite: 65 / 70 / 100 / 45 / 85 / 40.
- Cindread: 70 / 85 / 55 / 80 / 55 / 75.
- Seraphin: 75 / 55 / 70 / 80 / 85 / 65.
- Auralith: 90 / 70 / 90 / 110 / 100 / 40.

Evolution drafts:
- Sonowl evolves from a small pre-evolution, Hushhoot, at level  twenties (provisional level 24).
- Nebulyn evolves from a small pre-evolution, Neblet, at level 28.
- Prismite evolves from a small pre-evolution, Shardlet, using a Moon Stone (provisional).
- Cindread evolves from a small pre-evolution, Emberimp, at level 30.
- Seraphin evolves from a small pre-evolution, Halolet, with high friendship during daytime (provisional).
- Auralith is a standalone rare Mythical-style species; no evolution planned.

The pre-evolution names and methods are proposals, not final assets. Keep this pack lightweight and suitable for the GBA's sprite and memory limits. Final type effectiveness, move pools, and stat balance still require battle testing.

## Player character customization
- Character creation is required at the start of a new game; the player must customize their character before beginning the adventure.
- The player can reopen character customization at any time during the game, rather than being locked to the initial choices.
- Customizable options should include the character's name and available appearance choices such as hairstyle, hair colour, skin tone, clothing, and accessories, subject to the game's available sprites and palettes.
- Changes should update the overworld player sprite and relevant character presentation, and persist in the save file.

## Main progression
- Main story target: 15-30 hours.
- Eight gyms: Fire, Water, Dragon, Grass, Fairy, Sound, Crystal, Cosmic. Gym 4 is specifically Grass-type and is located in/near Forest Town; Gym 7 is Crystal; Gym 8 is Cosmic.
- Elite Four specialties: Demon, Angel, Sound, Crystal; then Champion.
- Mew and Mewtwo become obtainable through a secret research facility in Chapter 2.
- Two Galar-inspired open-world regions, represented in 2D.

## Implementation status
- [x] Create isolated `pokemon-sound-development` branch.
- [x] Add identifiers for 24 types in `include/constants/pokemon.h`.
- [ ] Audit and update all type-name tables, palettes, icons, type charts, move data, battle calculations, AI, summaries, and Pokédex UI.
- [x] Apply third-type effectiveness checks in the main battle type-calculation paths (`Cmd_typecalc`, `Cmd_typecalc2`, `CheckWonderGuardAndLevitate`, and `TypeCalc`); full type-chart data for the six new types and AI/UI integration remain pending.
- [ ] Implement persistent third-type storage and migration-safe save handling.
- [ ] Complete the curated approximately 160-Pokemon roster with valid species data, learnsets, evolutions/forms where needed, cries, front/back sprites, palettes, and Pokédex records. Do not claim a species is playable until all required data and graphics are present.
- [ ] Add original Pokemon species representing each of the six new types; each needs a species entry, stats, abilities, moves, evolution data where applicable, cries, front/back sprites, palettes, and Pokédex text.
- [x] Add fixed third-type assignments to selected existing Pokemon while preserving their original types: Whismur, Loudred, Exploud (Sound); Lunatone and Solrock (Cosmic); Geodude, Graveler, Golem (Crystal); Houndour and Houndoom plus Sableye (Demon); Togepi and Togetic (Angel); Mew and Mewtwo (God); Deoxys (Cosmic). These are individual third-slot assignments, not replacements for primary or secondary types. Additional variants and the six original species remain pending.
- [x] Assign fixed third types to all three starter evolution lines (Bulbasaur=Sound, Charmander=Cosmic, Squirtle=Crystal).
- [x] Add a 15% third-type roll for ordinary Pokemon, selecting uniformly from Sound, Cosmic, Crystal, Demon, Angel, and God.
- [x] Preserve a Pokemon's stored third type through normal evolution; evolution changes the species field without clearing the third-type data.
- [ ] Implement and test the corrected third-type assignment sequence: first 15% roll gates third-type assignment; the follow-up selection chooses one of the six new types. Confirm whether the follow-up is a uniform selection or a separate probability check before coding.
- [x] Allow Day Care cross-species breeding for any one-male/one-female pair; Egg Group, Legendary/Mythical, and species restrictions are removed. Genderless Pokemon remain unable to breed.
- [x] Add parent third-type inheritance to Day Care eggs: 50% inheritance roll; if both parents have third types, one is selected at random; species primary/secondary types remain unchanged.
- [ ] Verify the complete offspring move/trait inheritance rules in-game.
- [ ] Implement Mega Evolution data, forms, abilities, and battle flow.
- [ ] Implement God roster, encounters, story events, maps, dialogue, and faction branches.
- [ ] Replace the original FireRed Kanto/Sevii overworld with the connected Pokémon Sound island region defined in `docs/POKEMON_SOUND_ISLAND_REGION_MAP.md`; this includes eight towns, eight Gyms (Fire, Water, Dragon, Grass, Fairy, Sound, Crystal, Cosmic), a floating-island League, four Elite Four rooms each with a healing centre, and the Champion's Room.
- [ ] Implement the postgame Antimatter Realm expedition: capture Giratina and all other God Pokémon to close the rift between realms.
- [ ] Build and test the ROM with the matching legally obtained FireRed Rev 1 base; distribute patch/source only, not a full ROM.

The type-identifier change is foundational only. It does not by itself make the new types playable; all dependent battle and UI systems must be updated and tested before a playable build can be claimed.


The type constants preserve FireRed's legacy unused Mystery index (9). The 24 playable types occupy the other 24 indices, so the lookup arrays currently have 25 slots. The Mystery index remains reserved and is not a playable type.

Third-type storage implementation note: `MON_DATA_THIRD_TYPE` is available through the BoxMon/Mon data accessors. It is stored in the low byte of the existing encrypted `PokemonSubstruct0.filler` field as `type + 1` (zero means no third type), so the serialized substructure size is unchanged. New Pokemon receive their fixed third type when they belong to a designated starter or special-variant line; other species make the ordinary 15% assignment roll at creation. The type UI and full battle type-chart integration remain pending.

Battle integration progress: `BattlePokemon` now names its existing 0x23 byte `type3`, preserving the structure size. The player battle-mon loader reads `MON_DATA_THIRD_TYPE`, and `IS_BATTLER_OF_TYPE` recognizes all three slots. Main battle effectiveness calculations now also consider a distinct third type. Full type-chart data for the six new types, AI, opponent-side transfer verification, UI, and a build test remain outstanding.

## Type-based Pokemon visual appearance and effects
- A Pokemon's appearance and visual effects must visibly reflect its assigned types, including its third type; type changes must update the visual presentation rather than only changing battle data or labels.
- Preserve each species' recognizable base design and silhouette. Apply type-themed overlays, markings, aura, particles, highlights, and battle effects instead of replacing the Pokemon with an unrelated design.
- Sound: visible sound-wave rings, rhythmic pulses, and vibration-like effects.
- Cosmic: starfield speckles, nebula-like glow, and orbiting starlight.
- Crystal: faceted crystal growths, refractive highlights, and sparkling shards.
- Demon: shadow aura, ember-like red accents, and ominous energy wisps.
- Angel: soft radiant aura, feather motifs, and beams of light.
- God: powerful celestial aura, luminous runes, and divine light effects.
- Fairy: soft magical glow, glittering motes, and pastel energy accents.
- When a Pokemon has multiple special types, combine their visual motifs so all assigned types remain readable; do not let one type erase another.
- Effects must be lightweight and GBA-appropriate: use sprite palettes, small tile overlays, limited animation frames, and battle-background effects. Avoid expensive full-screen effects that harm performance.
- Visual effects should appear consistently in the overworld/party/summary where feasible and be most expressive during battle, while remaining readable on a small screen.
- Mega forms may have distinct type-themed visual designs in addition to their own Mega typing.


## Type preservation rule
- The six new types (Sound, Cosmic, Crystal, Demon, Angel, God) are additional types. They never replace, rename, or overwrite any of the 18 official Pokémon types.
- All 18 official types remain available, including Fairy. The game has 24 playable types total (with the legacy Mystery index retained internally where required by FireRed compatibility).
- New-type assignment and visual effects are additive. A Pokemon retains its original type(s); a new type may occupy its third type slot according to the assignment rules. Existing types and their battle interactions must remain intact.
- Type-themed visual effects are overlays/additions to the Pokemon's recognizable design. They must not visually imply that an original type has been removed.


## Day Care breeding rules
- Allow cross-species breeding at the Day Care regardless of normal Egg Group and species compatibility restrictions.
- **Gender is still required:** breeding pairs must consist of one male Pokemon and one female Pokemon. Genderless Pokemon cannot breed under this rule.
- Legendary, Mythical, and special-form Pokemon may breed if they have a compatible male/female pair; normal Legendary/Mythical breeding restrictions are lifted.
- The egg hatches into the species of the female parent, unless a specific species has an explicitly defined offspring rule.
- **Type inheritance applies only to the third type slot.** The offspring keeps its own species' natural primary and secondary types; it does not inherit either parent's primary or secondary types.
- The offspring may inherit a third type from either parent. If both parents have different third types, choose one using a defined, fair inheritance roll; never add a fourth type. If only one parent has a third type, the offspring may inherit that type. If neither parent has a third type, the offspring has no inherited third type unless its species has a fixed starter/species-specific third type.
- The offspring can inherit eligible moves from both parents, subject to move legality and the game's move-slot limit. Resolve conflicts deterministically.
- The offspring can inherit eligible traits from both parents, including abilities and other breedable characteristics, using defined inheritance rules. Do not copy species-locked or otherwise incompatible traits.
- Keep breeding offline and compatible with the existing GBA Day Care interface and save system.


Third-type assignment progress: starter species and all their evolutions receive their fixed third type at creation. Other Pokemon now make a 15% roll at creation; a success assigns one of Sound, Cosmic, Crystal, Demon, Angel, or God uniformly. The separate special-type assignment roll is not yet implemented because its exact interaction with the three type slots needs to be kept distinct from the third-type roll. Normal evolution retains the stored third type because the evolution scene updates the species field on the existing Pokemon rather than recreating it.


## Original Pokemon and existing-species type updates

The game should introduce original Pokemon associated with all six new types, in addition to assigning these types to selected existing species. These are initial design concepts, not implemented species yet; each still needs full GBA species data and original sprites.

| New species concept | Type | Design direction |
|---|---|---|
| Sonowl | Sound / Flying | A small nocturnal bird whose calls create visible sound rings. |
| Nebulyn | Cosmic / Psychic | A floating space-creature surrounded by tiny orbiting lights. |
| Prismite | Crystal / Rock | A compact mineral creature with faceted crystal armour. |
| Cindread | Demon / Fire | A shadowy ember creature with a smoky flame mane. |
| Seraphin | Angel / Flying | A gentle sky creature with luminous feather-like wings. |
| Auralith | God / Psychic | A rare celestial guardian marked with glowing symbols. |

Initial existing-Pokemon type-update candidates:
- Whismur, Loudred, and Exploud: add Sound as their third type.
- Lunatone and Solrock: add Cosmic as their third type.
- Geodude, Graveler, and Golem: add Crystal as their third type.
- Houndour and Houndoom: add Demon as their third type.
- Togepi, Togetic, and Togekiss: add Angel as their third type when those species are included in the expanded roster.
- Mew and Mewtwo: add God as a third type; keep Psychic as their original type.

These are proposed assignments for the Pokemon Sound version only. Existing official types remain available, and no official type is globally renamed or removed. The six concepts and assignment list must be integrated with the full species expansion rather than treated as completed game content.

## Cave lighting
- Rock Tunnel (1F and B1F) is fully lit by default and does not require Flash. The map metadata sets `requires_flash` to false on both floors.
- Other caves should retain their existing lighting unless separately changed; do not remove Flash requirements globally without checking each map.


## Current remaining development scope

Only these eight workstreams are active for the remaining Pokémon Sound development:
1. Champion's custom team.
2. All four Elite Four battles and teams.
3. Custom teams for all eight Gym Leaders.
4. Actual custom island maps and layouts, including the Main, Floating, Angel, and Demon islands.
5. New Pokemon sprites and cries for approved original Pokemon and required story forms.
6. Ten Master Ball pickups.
7. Legendary encounter locations, including every required story God being obtainable.
8. Events 1, 2, and 3, including their required story battles, flags, encounters, and persistent world changes.

Do not restart work on unrelated features from earlier planning. Existing work must still be audited and tested in-game; documentation or encounter-table entries alone do not count as completed gameplay.


## Existing battle-team source audit (2026-12-31)

The current source tree already contains the following custom trainer-party mappings; these are implemented in source but still require in-game balance and progression testing:

| Battle | Trainer mapping / theme | Source status |
|---|---|---|
| Gym 1 | Brock trainer slot — Fire | Custom party present |
| Gym 2 | Misty trainer slot — Water | Custom party present |
| Gym 3 | Lt. Surge trainer slot — Dragon | Custom party present |
| Gym 4 | Erika trainer slot — Grass | Custom party present |
| Gym 5 | Koga trainer slot — Fairy | Custom party present |
| Gym 6 | Sabrina trainer slot — Sound | Custom party present |
| Gym 7 | Blaine trainer slot — Crystal | Custom party present |
| Gym 8 | Giovanni trainer slot — Cosmic | Custom party present |
| Elite Four | Lorelei slot — Demon; Bruno slot — Angel; Agatha slot — Sound; Lance slot — Crystal | Five-member custom parties present |
| Champion | Three six-member first-champion parties, one per starter choice | Starter-dependent parties present |

The custom Gym map scripts call the matching trainer slots. The Elite Four room objects point to the existing League battle scripts and their corresponding trainer slots. This audit confirms source definitions and references only; it does not certify that the battles are balanced or that the complete League progression has been tested in-game.
