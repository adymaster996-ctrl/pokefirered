# Pokémon Sound — Major Event Cutscene Plan

All major story events use original, GBA-friendly 2D cutscenes. Use existing FireRed event-script commands, sprite sheets, palettes, music and screen effects where possible. Keep scenes skippable after the first viewing, preserve save progress, and return control to the player at clear points. Avoid oversized video assets.

## Event 1 — Angel & Demon War

### Cutscene 1: The Unknown Lands
Trigger: The player accepts the quest "Investigate the Unknown Lands" and approaches the first unknown land.
- Fade out from the overworld; show the island map.
- Pan the map toward the two previously mysterious landmasses.
- Show a brief, unusual glow over each land, then return to the player.
- A nearby researcher explains that the two lands have appeared on old navigation records but remain unexplored.
- Quest objective updates to investigate both lands.

### Cutscene 2: First Contact
Trigger: The player investigates the Angelic Land and Demonic Land.
- Reveal the Angelic Land with bright skies, floating light effects and a short Angel Pokémon appearance.
- Reveal the Demonic Land with dark clouds, ember-like effects and a short Demon Pokémon appearance.
- Show Team Angel and Team Demon separately, establishing their opposing goals.
- The player learns that Team Angel wants to preserve the peaceful Pokémon world, while Team Demon is a human organization helping Demons take over.
- Event 1 officially begins.

### Cutscene 3: Choosing a Side
Trigger: After the player understands the conflict.
- Present the choice to join Team Angel or Team Demon.
- Save the selected faction in a story variable.
- Show a faction-specific joining scene and update the quest log.
- The choice changes later missions and dialogue, but does not change the shared ending of the war.

### Cutscene 4: The Demons' Advance
Trigger: After the required faction missions.
- Show the Demon forces gaining ground and the region in danger.
- Team Angel prepares its final defence.
- If the player joined Team Demon, show the player discovering the Demons' true takeover plan and choosing to betray Team Demon. The betrayal happens too late to stop their advance.
- If the player joined Team Angel, show the team trying to hold the line as the Demons approach victory.

### Cutscene 5: The God's Descent
Trigger: The Demons are about to win, on either faction path.
- Pause the battle and dim the scene.
- A powerful light appears in the sky; the camera pans upward.
- A mysterious Pokémon God descends.
- Use a brief, non-interactive battle montage to show the God defeating the Demon forces.
- The war ends. Keep the God's identity mysterious until the intended reveal in the scene.
- Return control to the player after the aftermath dialogue.

### Cutscene 6: After the War
Trigger: The player completes the final Event 1 conversation.
- Show both the Angelic Land and Demonic Land still present on the world map.
- Their areas remain explorable permanently.
- Update NPC dialogue and quest state to reflect the end of the war.

## Event 2 — Fall of the Gods

### Cutscene 1: The Champion's Aftermath
Trigger: Immediately after the player defeats the Champion.
- Freeze the victory moment, fade the arena lighting and play an ominous sound cue.
- Show the sky becoming distorted and a rift opening.
- Giratina appears in Altered Forme.
- Begin Event 2.

### Cutscene 2: Mega Giratina
Trigger: The first Giratina confrontation reaches its second phase.
- Show Giratina transforming into Mega Giratina with a short flash and sprite/palette transition.
- Start the Mega Giratina battle.
- The player must lose this battle as required by the story; handle the loss as a scripted story outcome rather than a normal game-over.
- Do not let the player defeat Mega Giratina in this scene.

### Cutscene 3: The Gods Fall
Trigger: After the scripted Mega Giratina loss.
- Dialga, Palkia and Eternatus arrive.
- Show them confronting Giratina in a short battle montage.
- Show all three being defeated.
- Arceus appears after they fall.

### Cutscene 4: Arceus Intervenes
Trigger: Arceus arrives.
- Show Arceus overpowering and defeating Giratina.
- Only after Giratina is defeated, show it returning to Origin Forme.
- Arceus banishes Giratina to the Antimatter Realm.
- End the main Event 2 cutscene and unlock the postgame path.

## Event 3 — Cosmic Collapse

### Cutscene 1: The Cosmic Rift
Trigger: The player reaches the Event 3 postgame trigger after the required Event 2 sequence.
- Show stars and the night sky behaving strangely.
- A cosmic rift opens above the region.
- Cosmic Pokémon begin appearing in the world.
- Introduce the quest to investigate the Cosmic Collapse.

### Cutscene 2: The God Pokémon Quest
Trigger: The player investigates the rift and receives the postgame objective.
- Show a map view indicating the locations or regions associated with the God Pokémon.
- Explain that the player must find and capture the God Pokémon to help close the rift.
- Unlock the relevant exploration objectives.

### Cutscene 3: Closing the Rift
Trigger: After the player has captured all required God Pokémon.
- Show the gathered Gods channeling their power toward the rift.
- The rift closes and the Cosmic Collapse ends.
- Return to the overworld with a short aftermath scene.

## Technical and presentation requirements
- Use 2D GBA sprite staging, NPC movement, camera/scroll effects, fades, flashes, weather, palettes and music transitions.
- Prefer scripted event sequences and reusable effects over pre-rendered video.
- Keep each scene concise and skippable after first viewing.
- Save event completion and faction choice so scenes do not replay incorrectly.
- Provide a safe recovery path if the player saves or resets during a multi-part event.
- Keep the ROM below the project's 500 MB ceiling; avoid large video assets.
- These are cutscene specifications. They are not implemented or playable until their event scripts, flags/variables, maps, assets and battle transitions are coded, built and tested.
