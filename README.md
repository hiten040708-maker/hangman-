# hangman-
# Hangman in C++

A two-player Hangman game that runs in the terminal. One player types a secret word and the other guesses it one letter at a time.

## Features

- Player-chosen secret word, up to 14 letters
- ASCII art drawing that grows with each wrong guess
- List of incorrect guesses shown every turn
- Standard C++ only, with no external libraries

## Files

| File | Purpose |
|---|---|
| `main.cpp` | Takes the word and runs the game loop |
| `usrdefheader.h` | Functions for the greeting, drawing, progress and result |

## How to run

You need a C++ compiler such as `g++` (MinGW on Windows).

```bash
g++ main.cpp -o hangman
./hangman
```

In Windows PowerShell, run `.\hangman` instead.

## How to play

1. Player 1 types a word in lowercase and presses Enter.
2. Player 2 guesses one letter at a time.
3. Reveal the whole word before the drawing is complete to win. Six wrong guesses and the game is over.

## Limitations

- Guesses are case-sensitive.
- Use a single word with no spaces.
- The secret word stays in the terminal's scroll history.

## What I practised

Loops, strings, vectors, functions and header files.

## Credits

Based on [codingcleverly/hangman_game](https://github.com/codingcleverly/hangman_game).
