# Pokémon Sound — Backpack Quest Tracker

## Placement
The quest tracker is a section inside the player's Backpack/menu. It is not a permanent on-screen HUD bar.

The Backpack includes the player's normal inventory sections and navigation entries for:
- Items
- Map
- Quest Tracker

The Map and Quest Tracker are opened from the Backpack. Keep menu navigation simple and suitable for the GBA screen.

## Main quests only
For now, the Quest Tracker lists only the player's main story objectives. Do not add side quests, optional errands, daily tasks, or a separate quest history system unless requested later.

The main quest list is:
1. **Become the Champion** — earn the eight Gym Badges, defeat the Elite Four, and defeat the Champion.
2. **Event 1: Angel & Demon War** — investigate the Unknown Lands, discover the Angelic and Demonic factions, and take part in the war.
3. **Event 2: Fall of the Gods** — follow the Giratina incident, Arceus's intervention, and Giratina's banishment to the Antimatter Realm.
4. **Event 3: Cosmic Collapse** — respond to the open rift and the Cosmic/Corrupted Pokémon crisis, gather the God Pokémon before corruption reaches them, restore ordinary corrupted Pokémon by defeating them, and help Arceus against corrupted Kyogre, Groudon, and Rayquaza so the rift can be closed.

Show the current main quest and its current objective. Completed main quests may be visibly marked complete. Update objectives automatically from the real story flags and game conditions, and preserve progress through save/load.

## Event 1 details
The opening objective is **Investigate the Unknown Lands**:
1. Investigate the first Unknown Land.
2. Investigate the second Unknown Land.
3. Discover the Angelic and Demonic factions, starting the Angel & Demon War.

The Angelic Land and Demonic Land remain permanently explorable after the war.

## Event 2 details
After the Champion is defeated, Event 2 begins. The quest should reflect the agreed sequence: Giratina appears in Altered Forme, transforms into Mega Giratina, Arceus defeats it, Giratina returns to Origin Forme and is banished to the Antimatter Realm. The rift remains open.

## Event 3 details
Event 3 combines Cosmic Collapse and the Corruption Crisis; these are not separate events. Corrupted Pokémon roam and cause chaos, Cosmic and Corrupted Pokémon encounter chances are increased, and defeating an ordinary corrupted Pokémon restores it to normal. Arceus is occupied fighting corrupted Kyogre, Groudon, and Rayquaza while the player gathers the God Pokémon.

## Implementation notes
- Reuse existing story flags and variables where possible rather than duplicating progress state.
- Do not mark objectives complete until their actual story conditions are met.
- Keep the Backpack, Map, and Quest Tracker lightweight and readable on the GBA.
- This document specifies the intended feature; it does not mean the playable menu implementation is complete yet.
