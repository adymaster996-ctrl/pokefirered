# Pokémon Sound — Opening Screen and New-Game Setup

## Three-mascot title screen

Pokémon Sound has three equal main mascots. The title screen must feature all three together, not rotate between them or select one as the sole box-art Pokémon:

- **Venusaur — green** (Bulbasaur line; Sound affinity)
- **Charizard — red** (Charmander line; Cosmic affinity)
- **Blastoise — blue** (Squirtle line; Crystal affinity)

The three Pokémon should be clearly visible together on the first Pokémon Sound title screen. Use a balanced composition, with green, red, and blue identity accents so none of the three is visually treated as secondary. The game title must read **POKÉMON SOUND**, not Pokémon FireRed.

## Opening flow

1. Show the Pokémon Sound title screen with Venusaur, Charizard, and Blastoise together.
2. The player presses Start/A to pass the title screen.
3. Show the main menu. Selecting New Game begins the introduction.
4. Begin the character introduction and setup: choose the player character's appearance/gender option and enter the character's name.
5. Meet Professor Rohan in his lab.
6. Continue Professor Rohan's introduction and choose one of the three starters.

The player setup must happen before the player begins exploring the world. The current game already has player gender and naming steps in its new-game introduction; preserve them and verify they still occur before the starter scene.

## Implementation and verification checklist

- [ ] Replace the FireRed title logo with a Pokémon Sound logo.
- [ ] Replace the single FireRed box-art Pokémon composition with a custom GBA-compatible composition showing all three mascots together.
- [ ] Use the requested green, red, and blue accent identity for Venusaur, Charizard, and Blastoise respectively.
- [ ] Keep the existing title-screen input, fade, and main-menu transitions working.
- [ ] Verify New Game runs player character setup before Professor Rohan's starter scene.
- [ ] Build the ROM and test the complete opening sequence in an emulator.

This document records the approved opening design. It is not proof that the title-screen art or complete opening sequence has already been integrated.