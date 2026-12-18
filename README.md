# Case Closed

A C++17 terminal detective game for UConn CSE 3150 (Fall 2026).

Investigate the theft of a rare diamond by interviewing suspects, searching locations, collecting clues, and making a final accusation.

## Build and run

From the repository folder, use a C++17 compiler:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp Game.cpp Suspect.cpp Location.cpp Evidence.cpp Investigation.cpp -o CaseClosed
./CaseClosed
```

An ANSI-compatible terminal (such as VS Code's integrated terminal) displays the colored interface. To skip text animation while testing, run `CASE_CLOSED_FAST=1 ./CaseClosed`.

## Project structure

- `main.cpp` — game entry point
- `Game.h/.cpp` — game loop, interface, and integration
- `Suspect.h/.cpp` — suspect dialogue and interviews
- `Location.h/.cpp` — location exploration and search spots
- `Evidence.h/.cpp` — collected clues and duplicate prevention
- `Investigation.h/.cpp` — evidence and interview review, accusation, and ending

Start a new investigation to reset all case progress.

## Developers

Lynae Lewis, Maham, Akhari, and Alexandria.
