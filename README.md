# 🤖 PROTOCOL: AWAKENING

**PROTOCOL: AWAKENING** is a CLI-based RPG developed in **C**. Set in a cyberpunk dystopian future, players navigate a dangerous world controlled by the Omni-Core network.

This project serves as a practical application of low-level programming concepts, focusing on memory efficiency, modularity, and immersive terminal interfaces.

---

## 🛠️ Technical Implementation

- **Data Structures:** Custom `structs` to manage character attributes (Health, Energy, Logic).
- **Control Flow:** Input validation with `do-while` loops and branching narratives with `switch-case`.
- **System Interaction:** Use of `unistd.h` for timed delays (`sleep`) and output buffer management (`fflush`).
- **Memory Safety:** Implementation of string handling via `string.h` (e.g., `strcpy`).

---

## 🕹️ How to Run

To run the game, ensure you have the `main.c` file in your directory and a C compiler (like **gcc**) installed on your system.

1. **Compile the source code:**
   ```bash
   gcc main.c -o protocol