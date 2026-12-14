# Ole Card Game
Olé is a multiplayer card game made in Unreal Engine.

Contains C++ code of core gameplay and a matchmaking plugin to be used as study material for other developers. 
All the code was developed by me.

## What is in this repository

Source code only: the game modules in `Source/` and the Steam session plugin in `Plugins/SessionSubsystemPlugin/`. The full Unreal project (`.uproject`, content and assets) is not included, so it does not build or run on its own.

- `BoardSystem`, `CardSystem`, `Match`: board, cards and match rules
- `UI`, `MatchUI`: interface
- `Data`: game data
- `SessionSubsystemPlugin`: matchmaking through Steam sessions
