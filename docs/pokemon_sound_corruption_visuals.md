# Pokémon Sound — Corrupted Pokémon Visual Design

This is the visual specification for the Antimatter Rift corruption system.

## Shared corruption feature

Every temporarily or permanently corrupted Pokémon keeps its recognisable base species design. A translucent, glowing purple mist covers both eyes. The mist is the consistent visual marker of corruption and must remain visible on every corrupted design.

## Third-type visual variants

When a corrupted Pokémon has a Pokémon Sound third type, add the corresponding accents without replacing the shared purple eye mist:

| Third type | Additional visual treatment |
| --- | --- |
| Sound | Sound-wave markings and pulsing accent rings. |
| Cosmic | Deep violet/blue cosmic glow, star-like specks and dark accents. |
| Crystal | Faceted crystal growths and refracted highlights. |
| Demon | Darkened accents with restrained red-violet energy. |
| Angel | Pale gold/white highlights and luminous feather-like accents. |
| God | Bright divine markings with a stronger gold-white aura. |

## Rendering requirements

- Preserve each species' silhouette, proportions, and recognisable colours.
- Keep the purple eye mist on all corrupted variants, regardless of third type.
- Apply only the matching third-type treatment when a third type is present.
- Do not add a third-type treatment to a Pokémon that has no third type.
- The visual treatment must not change battle stats, type effectiveness, capture rules, or the stored third type.
- Create front, back, and party-icon assets for each supported species variant before enabling the art in a release build.

## Current implementation status

The Event 3 wild encounter code currently assigns a Cosmic third type to 35% of wild encounters while the Antimatter Rift is open. The eye mist and the type-specific art described above are a specification; sprite overlays and variant graphics still need to be produced and connected to the GBA sprite/palette tables. This document does not claim those graphics are already in the ROM.
