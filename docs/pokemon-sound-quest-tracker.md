# Pokémon Sound — In-Game Quest Tracker

## Purpose
Add an in-game quest tracker to the Pokémon Sound FireRed GBA ROM hack. It helps the player remember the current story mission and its objectives without relying on external notes.

## HUD behaviour
- Show a compact quest bar during normal overworld exploration.
- Display the active quest title and the current objective.
- Allow the player to hide and show the tracker using an appropriate in-game control.
- Keep the tracker out of the way of movement, menus, dialogue, battles, and important map information.
- Use GBA-appropriate graphics, fonts, palettes, and memory usage.

## Quest details
- A quest can contain multiple objectives.
- Mark objectives complete automatically when their corresponding story flags or game conditions are met.
- Show progress as completed objectives / total objectives.
- Update the active objective when the player completes a step.
- Completed quests move into a Quest History screen, where the player can review them.
- Save quest progress through existing story flags/variables and save data. Avoid duplicate progress state where existing flags already represent completion.

## Event 1 example
Quest: Investigate the Unknown Lands
1. Visit the first Unknown Land.
2. Investigate the second Unknown Land.
3. Discover the Angelic and Demonic factions.
4. Begin the Angel & Demon War.

After the event, the Angelic Land and Demonic Land remain permanently explorable.

## Event 2 example
Quest objectives should reflect the Fall of the Gods story sequence, including the Champion aftermath, Giratina's appearance and banishment, and the continuing open rift. Do not mark the rift closed during Event 2.

## Event 3 example — Cosmic Collapse
1. Respond to the Cosmic and Corrupted Pokémon crisis.
2. Find and capture the required God Pokémon before corruption reaches them.
3. Defeat corrupted ordinary Pokémon to restore them to normal.
4. Help Arceus while it fights corrupted Kyogre, Groudon, and Rayquaza.
5. Help close the rift once the required God Pokémon have been gathered.

## Implementation notes
- Reuse existing event flags and variables wherever possible.
- Quest progress must persist after saving and loading.
- The tracker must not advance objectives merely because the player opened a menu or viewed a location; use the actual story condition.
- Keep the interface lightweight and suitable for a GBA ROM.
- This document specifies the feature; it is not proof that the tracker is already implemented in playable game code.