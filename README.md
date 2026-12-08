# Game Save Manager (C)

A menu-driven Game Save Manager developed using the C programming language. This project uses **binary file handling** to create, store, search, update, delete, and manage player records.

The project simulates a basic player-data management system that can be used as a foundation for saving game progress.

## Features

- **Create Player:** Add a new player with a unique ID.
- **Display Players:** View saved player records.
- **Search Player:** Search for a player using their ID.
- **Update Player:** Modify existing player information.
- **Delete Player:** Remove a player record from the data file.
- **Count Players:** Display the total number of saved players.
- **Unique ID Validation:** Prevent duplicate player IDs.
- **Input Validation:** Handle invalid menu and ID inputs.

## Project Structure

```text
Game-Save-Manager/
│
├── main.c       # Main menu and program execution
├── save.c       # Player management functions
├── save.h       # Structure definition and function declarations
├── data.dat     # Binary file for storing player records
└── README.md    # Project documentation
```

## Technologies Used

- Language: C
- Compiler: GCC
- Standard: C23
- Storage: Binary File Handling

## Compilation

Compile the project using GCC:

```bash
gcc main.c save.c -o PlayerMenu.exe -std=c23 -O2 -Wall -Wextra -Wpedantic -Wconversion -Wshadow
```

## Execution

Run the executable:

```bash
.\PlayerMenu.exe
```

## Available Operations

```text
========================================
            GAME SAVE MANAGER
========================================

  1. Create Player
  2. Display Players
  3. Search Player
  4. Update Player
  5. Delete Player
  6. Count Players
  7. Exit
```

## C Concepts Implemented

This project helped me practise and understand the following C programming concepts:

- Structures (`struct`)
- Header files and source files
- Functions and function declarations
- Pointers and file pointers
- Binary file handling (`fread`, `fwrite`)
- File operations (`fopen`, `fclose`, `remove`, `rename`)
- File positioning (`fseek`, `ftell`)
- Conditional statements and switch cases
- Loops and input validation
- Searching and updating records
- Working with multiple source files

## How Data Storage Works

Player information is stored in a binary file using a structure.

Each player record contains:

| Field | Data Type |
|---|---|
| Name | `char[30]` |
| ID | `int` |
| Level | `int` |
| Health | `int` |
| Coins | `int` |

The program uses binary file operations to read and write player records.

**Note:** The current source code uses `player.dat` as its persistent data filename. If you want to use `data.dat`, change the filename in `save.c` accordingly.

## Future Improvements

- Add support for player names containing spaces.
- Improve input validation.
- Implement more robust file-error handling.
- Integrate the save manager into a game project.
- Expand the player-data system with additional game statistics.

---

**Project Name:** Game Save Manager  
**Language:** C  
**Author:** Game developer