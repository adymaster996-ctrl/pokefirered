# Pokemon Sound - Island Region Map Design

This document defines the target replacement for the original FireRed Kanto/Sevii overworld. The generated pixel-art island map is the visual layout reference; it is not itself a playable GBA map image.

## Region structure

Build one connected, explorable island region with roads, paths, bridges, beaches, forests, caves, cliffs, rivers, waterfalls, and accessible town interiors. The player should be able to open an in-game island map while exploring. It should show the whole island, current player position, discovered locations, routes, and important story destinations.

### Towns

1. Starter Town - starting location and first safe hub.
2. Forest Town - forest settlement; Gym 4 is Grass-type.
3. Volcano Town - settlement near the volcanic mountain.
4. Crystal Town - settlement beside the crystal caverns.
5. Darkrock Town - settlement near the dark rocky region and ruins.
6. Skyfall Town - settlement beneath the floating island.
7. Coastal Town - harbour, beaches, boats, and sea routes.
8. Observatory Town - settlement near the observatory and research facilities.

Each town should have a Pokemon Centre, shop where appropriate, houses, NPCs, and local points of interest. Connect the towns with traversable routes rather than isolated menu destinations.

## Gyms and League

- The island has eight Gyms.
- Gym 4 is Grass-type, located in/near Forest Town.
- The eight Gym specialties are Fire, Water, Dragon, Grass, Fairy, Sound, Crystal, and Cosmic. Gym 4's Grass assignment is fixed; do not change it.
- The Pokemon League is on the floating island, not on the main island.
- The floating island contains four separate Elite Four rooms followed by the Champion's Room.
- Every Elite Four room has its own healing centre, available before that member's battle and again after the battle so the player can heal before entering the next room.
- The Champion's Room is the final main-story battle location on the floating island.
- Defeating the Champion starts Event 2: Fall of the Gods.

## Event 2 - Fall of the Gods

1. After the Champion is defeated, the Champion's Giratina crisis begins.
2. Phase 1: Giratina appears in Altered Forme.
3. Phase 2: Giratina transforms into Mega Giratina. Use the user's supplied Giratina ex card image as the visual reference for this Mega form.
4. The player loses the Phase 2 battle; the player does not defeat Giratina.
5. Dialga, Palkia, and Eternatus arrive and fight Giratina, but they are defeated.
6. Arceus, the Pokemon God, appears and defeats Giratina.
7. Only after Arceus defeats him, Giratina returns to Origin Forme and is banished to the Antimatter Realm.

Do not move Giratina into Origin Forme before Arceus defeats him. The Origin Forme return and banishment happen after the divine intervention.

## Postgame - Antimatter Realm and closing the rift

- The Antimatter Realm becomes explorable in the postgame.
- The player travels there to find and capture Giratina and all the other God Pokemon in the established God roster.
- Capturing the Gods is required to close the rift between the realms.
- This is a postgame objective, not part of the mandatory main-story Giratina battle.

## Implementation requirements

- Convert the visual reference into real FireRed map assets: map layouts, tilesets, map metadata, connections, warps, object events, scripts, interiors, and region-map data.
- Create the floating island as an accessible location with a valid in-game route/transport/warp from the main island.
- Add the island map screen and player-position/discovery markers.
- Replace the original Kanto/Sevii progression and map presentation only after the replacement island maps and all required connections/events are implemented and build-tested.
- The artwork is a layout reference only. It cannot be inserted as one large background and treated as the playable overworld; the GBA overworld must be made from tile-based maps.
- Keep the game 2D, offline single-player, and appropriate for FireRed GBA hardware.

## Status

- [x] Record the eight-town island layout and floating-island League concept.
- [x] Record Gym 4 as Grass-type.
- [x] Record the seven-Gym, four Elite Four room, Champion progression and healing centres.
- [x] Record the corrected Mega Giratina / Origin Forme / Arceus sequence and Antimatter Realm postgame.
- [ ] Create and connect the actual island overworld maps and town interiors.
- [ ] Build the floating-island League, four healing-equipped Elite Four rooms, and Champion's Room.
- [ ] Implement the island map screen and discovery/player-position markers.
- [ ] Implement Event 2 and the Antimatter Realm postgame scripts, encounters, and rift closure.
- [ ] Remove/replace the original FireRed map progression after the new region is complete.
- [ ] Build and test the ROM with a legally obtained compatible FireRed base ROM.
