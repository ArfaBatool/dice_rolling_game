# 🎲 Dice Roller (C++)

A simple console-based Dice Roller game built in C++. Roll two virtual dice as many times as you like — a great beginner project demonstrating random number generation and input validation in C++.

## 📋 Table of Contents

- [About](#-about)
- [Features](#-features)
- [Demo](#-demo)
- [Getting Started](#-getting-started)
  - [Prerequisites](#prerequisites)
  - [Build & Run](#build--run)
- [How to Play](#-how-to-play)
- [Project Structure](#-project-structure)
- [Possible Improvements](#-possible-improvements)
- [Contributing](#-contributing)
- [License](#-license)

---

## 📖 About

This project simulates rolling two six-sided dice in the terminal. Each roll generates two random numbers between 1 and 6, and the player is asked whether they'd like to roll again. The game keeps running until the player chooses to stop.

It's a great mini-project for practicing:
- Random number generation (`rand()`, `srand()`)
- `do-while` loops
- Input validation with `while` loops
- Basic terminal-based user interaction

---

## ✨ Features

- 🎲 Rolls two dice with random values between 1 and 6
- 🔁 Option to keep rolling or stop after each turn
- ✅ Input validation — only accepts `y`, `Y`, `n`, or `N`
- 🕹️ Simple, clean, and easy-to-follow console interface

---

## 🖥️ Demo

```
dice_no_1: 4
dice_no_2: 6
do you want to roll again:(y/n)? y
dice_no_1: 2
dice_no_2: 5
do you want to roll again:(y/n)? x
You entered wrong. Please try again.
Do you want to roll again? (y/n): n
Game Over!
```

---

## 🚀 Getting Started

### Prerequisites

You just need a C++ compiler installed, such as:
- [GCC / g++](https://gcc.gnu.org/) (Linux/macOS/Windows via MinGW)
- Or any C++ IDE (Code::Blocks, Visual Studio, CLion, etc.)

### Build & Run

1. **Clone the repository**
   ```bash
   git clone https://github.com/<your-username>/<repo-name>.git
   cd <repo-name>
   ```

2. **Compile the program**
   ```bash
   g++ dice_roller.cpp -o dice_roller
   ```

3. **Run the game**
   ```bash
   ./dice_roller        # Linux/macOS
   dice_roller.exe      # Windows
   ```

> Replace `dice_roller.cpp` with your actual source file name if different.

---

## 🎯 How to Play

1. Run the program — two dice will be rolled automatically, and their values will be displayed.
2. You'll be asked if you want to roll again:
   - Enter `y` or `Y` to roll again
   - Enter `n` or `N` to stop
3. If you enter anything else, you'll be prompted to try again until a valid choice is given.
4. The game ends with a **"Game Over!"** message once you choose not to roll again.

---

## 📁 Project Structure

```
.
├── dice_roller.cpp   # Main source file containing all game logic
└── README.md         # Project documentation
```

---

## 🔮 Possible Improvements

Some ideas for extending this project:

- [ ] Add support for custom dice sizes (e.g., D4, D8, D20)
- [ ] Track and display total number of rolls
- [ ] Add a scoring system or simple dice game rules (e.g., first to reach a target sum)
- [ ] Add colored terminal output for better visuals
- [ ] Refactor logic into functions for better readability

Contributions and suggestions are always welcome!

---

## 🤝 Contributing

Contributions, issues, and feature requests are welcome!

1. Fork the project
2. Create your feature branch (`git checkout -b feature/AmazingFeature`)
3. Commit your changes (`git commit -m 'Add some AmazingFeature'`)
4. Push to the branch (`git push origin feature/AmazingFeature`)
5. Open a Pull Request

---

## 📄 License

This project is open source — feel free to use, modify, and distribute it.

---
