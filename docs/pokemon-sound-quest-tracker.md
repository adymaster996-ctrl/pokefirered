# Pokémon Sound — Backpack Quest Tracker

## Placement
The quest tracker is a section inside the player's Backpack/menu. It is not a permanent on-screen HUD bar.

The Backpack includes the player's normal inventory sections and navigation entries for:
- Items
- Map
- Quest Tracker

The Map and Quest Tracker are opened from the Backpack. Keep menu navigation simple and suitable for the GBA screen.

## Main quests only — unlock when encountered
For now, the Quest Tracker lists only main story objectives. Do not add side quests, optional errands, daily tasks, or a separate quest history system unless requested later.

**Do not show every future event at the beginning of the game.** Main event entries are added to the Quest Tracker only when the player reaches or encounters that event in the story. Future events remain hidden until their story trigger occurs.

- **Become the Champion** is the initial main quest: earn the eight Gym Badges, defeat the Elite Four, and defeat the Champion.
- **Event 1: Angel & Demon War** appears when the player investigates both Unknown Lands and discovers the Angelic and Demonic factions, triggering the event.
- **Event 2: Fall of the Gods** appears when the Champion is defeated and the Giratina incident begins.
- **Event 3: Cosmic Collapse** appears when the Cosmic Collapse crisis begins after the events of Fall of the Gods.

Show the current main quest and its current objective. Previously encountered main quests can remain visible and be marked complete; events that have not yet been encountered must not be listed or previewed. Update objectives automatically from the real story flags and game conditions, and preserve progress through save/load.

## Event 1 details
Before Event 1 begins, the player receives the objective **Investigate the Unknown Lands** when the two mysterious lands become relevant:
1. Investigate the first Unknown Land.
2. Investigate the second Unknown Land.
3. Discover the Angelic and Demonic factions, starting the Angel & Demon War.

The Angelic Land and Demonic Land remain permanently explorable after the war. Their map locations remain available after the event.

## Event 2 details
After the Champion is defeated, Event 2 begins and its Quest Tracker entry appears. The quest reflects the agreed sequence: Giratina appears in Altered Forme, transforms into Mega Giratina, Arceus defeats it, and Giratina returns to Origin Forme before being banished to the Antimatter Realm. The rift remains open.

## Event 3 details
Event 3 combines Cosmic Collapse and the Corruption Crisis; these are not separate events. Its Quest Tracker entry appears only when this event begins. Corrupted Pokémon roam and cause chaos, Cosmic and Corrupted Pokémon encounter chances are increased, and defeating an ordinary corrupted Pokémon restores it to normal. Arceus is occupied fighting corrupted Kyogre, Groudon, and Rayquaza while the player gathers the God Pokémon.

## Implementation notes
- Reuse existing story flags and variables where possible rather than duplicating progress state.
- Do not mark objectives complete until their actual story conditions are met.
- Do not reveal future event names or objectives in the Quest Tracker before their event triggers.
- Keep the Backpack, Map, and Quest Tracker lightweight and readable on the GBA.
- This document specifies the intended feature; it does not mean the playable menu implementation is complete yet.
