# Pokémon Sound — Event 3 Finale Specification

This document records the approved Event 3 finale design. It is a development specification, not a claim that the gameplay, forms, sprites, or event scripts are already implemented.

## Corruption rules

- Any Pokémon may become temporarily corrupted during Event 3.
- Ordinary temporarily corrupted Pokémon can be restored by defeating them.
- Ten Pokémon are permanently corrupted and cannot be cured.
- The five permanently corrupted Gods are Eternatus, Kyogre, Groudon, Rayquaza, and Necrozma.
- Arceus, God of All Pokémon, remains uncorrupted and is the only uncorrupted God in the final conflict.
- Five additional ordinary Pokémon are permanently corrupted. Their identities must be finalized separately; do not silently treat the existing ten-species encounter table as the final permanent-corruption roster.

## Event 3: Cosmic Collapse

Eternatus, God of Matter, is already corrupted and leads Team Cosmic. The Antimatter Rift spreads corruption through the world. Kyogre, Groudon, and Rayquaza are infected and fight Arceus. The player must gather the Gods and help Arceus close the rift. Corrupted Pokémon roam the world; ordinary temporary corruption can be reversed by defeating the affected Pokémon.

## Necrozma final boss

When the player and the Gods attempt to close the Antimatter Rift, Necrozma appears as the ultimate corrupted threat. The boss sequence has six stages:

1. **Mega Light Form** — one half of the split-form double battle.
2. **Mega Dark Form** — the other half, fought alongside Mega Light.
3. **Mega Black Form**.
4. **Mega White Form**.
5. **Mega Black-and-White Combined Form**.
6. **Corrupted Normal Form** — the final stage, after the five Mega-form stages.

The six-stage sequence is a custom Pokémon Sound concept. These Mega forms are original fan-game forms, not official Pokémon forms. Each stage needs its own battle data, graphics, cries or sound handling, and transitions. The combined form must be treated as one opponent after the separate Light/Dark double battle.

## Ending

After the player defeats Necrozma's corrupted normal form, the player and the Gods close the Antimatter Rift. The rift closes and the spread of corruption stops, but the world does not immediately return to normal. Lingering damage, altered locations, and remaining disturbances form the post-event state. Do not imply that all corruption and consequences vanish instantly.

## Implementation checklist

- Add Necrozma as a supported species with valid species data, graphics, cry, Pokédex data, and encounter/event references.
- Create custom Mega Light, Mega Dark, Mega Black, Mega White, and Mega Black-and-White forms with battle graphics and form-specific data.
- Script the Light/Dark double battle and the following sequential boss stages.
- Script the Gods' participation and the rift-closing sequence.
- Implement persistent post-rift world changes and verify event flags and save behaviour.
- Implement the permanent-corruption rules separately from ordinary temporary corruption.
- Test the complete event in-game and build the ROM before marking it complete.
