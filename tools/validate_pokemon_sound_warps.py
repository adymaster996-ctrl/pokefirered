#!/usr/bin/env python3
"""Validate warp destinations between Pokémon Sound custom maps."""

import json
import sys
from pathlib import Path

MAP_ROOT = Path("data/maps")
CUSTOM_PREFIX = "MAP_POKEMON_SOUND_"


def main() -> int:
    maps = {}
    for path in MAP_ROOT.rglob("map.json"):
        try:
            data = json.loads(path.read_text(encoding="utf-8"))
        except (OSError, json.JSONDecodeError) as exc:
            print(f"ERROR: cannot read {path}: {exc}")
            return 1
        map_id = data.get("id")
        if map_id:
            maps[map_id] = (path, data)

    errors = []
    checked = 0
    for source_path, source in maps.values():
        for index, warp in enumerate(source.get("warp_events", [])):
            destination = warp.get("dest_map", "")
            if not destination.startswith(CUSTOM_PREFIX):
                continue
            checked += 1
            target = maps.get(destination)
            if target is None:
                errors.append(
                    f"{source_path}: warp {index} points to missing custom map {destination}"
                )
                continue
            target_path, target_data = target
            try:
                destination_warp = int(warp.get("dest_warp_id", ""))
            except (TypeError, ValueError):
                errors.append(
                    f"{source_path}: warp {index} has invalid destination warp id "
                    f"{warp.get('dest_warp_id')!r} for {destination}"
                )
                continue
            target_warps = target_data.get("warp_events", [])
            if not 0 <= destination_warp < len(target_warps):
                errors.append(
                    f"{source_path}: warp {index} targets {destination} warp "
                    f"{destination_warp}, but {target_path} has {len(target_warps)} warps"
                )

    if errors:
        print("Pokémon Sound warp validation failed:")
        for error in errors:
            print(f" - {error}")
        return 1

    print(
        f"Pokémon Sound warp validation passed: checked {checked} custom-map "
        "warp destinations across the map data."
    )
    return 0


if __name__ == "__main__":
    sys.exit(main())
