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

- A persistent corruption bit is stored separately from the third type in the Pokémon's existing filler data.
- While the Antimatter Rift is open, 35% of ordinary wild encounters receive both the Cosmic third type and the corruption marker.
- Houndoom, Banette, Dusclops, Sableye, Absol, Kyogre, Groudon, and Rayquaza are marked permanently corrupted when created.
- The Pokémon summary screen displays a CORRUPTED label for Pokémon carrying the marker.
- Battle front and back sprites now receive a violet corruption palette tint; when a third type is present, a second type-colour tint is layered over it (Sound teal, Cosmic indigo, Crystal cyan, Demon red, Angel gold, God pale gold-white). This is a palette effect, not a custom sprite redraw.
- All ten planned Master Balls now have hidden-item placements across the Floating Sanctum, Floating Island, Angel Island, and Demon Island.
- The purple eye mist is not yet drawn over the eyes, and the type-specific crystal/wave/feather/energy details are not custom sprite art. Sprite overlays and variant graphics still need to be produced and connected to the GBA sprite/palette tables.
- Eternatus and Necrozma still need real species data and sprite assets; their existing boss scaffolding does not make them complete species.

This document does not claim the eye-mist graphics or custom type-specific sprite details are already in the ROM.
