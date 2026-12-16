# Prehistoric Tribes Recomp

A native Windows recompilation of **Prehistoric Tribes**, a Java ME (MIDP 2.0) phone game from the 2000s. Lead a tribe of cavemen: gather resources, build a village, make weapons and fight for survival.

This project brings the classic game back: the jar was decompiled, translated to C++, and given a small runtime that stands in for the phone.

## Features

- Runs natively on Windows, no Java or emulator needed
- Full mouse controls: menus, building, orders, drag to select villagers
- Built-in controls list (press `H`)
- English, French, Italian, German and Spanish from the original game, plus a new Polish translation (without diacritics)

## Assets are not included

This repository contains code only. You need your own copy of the original `PrehistoricTribes.jar` to play.

## Building

You need Windows and Visual Studio 2012 (Express for Desktop works).

1. Clone the repo.
2. If Visual Studio is not in the default location, edit the `vcvarsall.bat` path in `game\build.bat`.
3. Run the build from the `game` folder.

## Controls

| Input | Action |
|---|---|
| Left click | Select a villager, give an order, open a building |
| Drag | Select several villagers |
| Right click | Cancel / deselect, or open the game menu if nothing is selected |
| Middle click | Game menu |
| Screen edges, arrow keys | Scroll the map |
| Mouse wheel | Browse icons and lists |
| Left / right click a weapon in the armoury | Make one more / one less |
| `3` | Minimap |
| `1` | Jump to the last warning |
| `0` | Help on the open panel |
| Hold `7` or `9` | Save the selected villagers as a group |
| `7` or `9` | Select that group (press twice to jump to it) |
| `Esc`, `#` | Back / cancel / pause menu |
| `Q`, `*` | Game menu / confirm |
| `Space`, `Enter` | Select |
| `H` | Controls list |

## Status

Playable, but the full campaign has not been tested start to finish. Bug reports are welcome: say what you clicked right before it went wrong.

## Legal

This is a non-commercial preservation project. Prehistoric Tribes, its assets and any related trademarks belong to their respective owners. No original assets are distributed here.

## Pictures

<img width="516" height="700" alt="image" src="https://github.com/user-attachments/assets/9611efff-9d85-48c1-ab99-bf9a8990ea3a" />
<img width="534" height="716" alt="image" src="https://github.com/user-attachments/assets/cf2f0964-85e6-4e92-ba8b-3496da21cc61" />
<img width="529" height="705" alt="image" src="https://github.com/user-attachments/assets/001f9ba9-1e38-4d8f-92aa-2cdda0cb3f04" />



