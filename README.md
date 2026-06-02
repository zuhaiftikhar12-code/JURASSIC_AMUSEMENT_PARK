# 🦖 Jurassic Amusement Park Simulation (C++ Project)

A console-based amusement park simulation game built in C++.  
The project simulates ticketing, budget management, zoo visit, rides, and a haunted house adventure with mini games.

---

## 🚀 Features

- 👨‍👩‍👧 Visitor age-based ticket system
- 💰 Budget management system
- 🦁 Zoo section with animal information
- 🎢 Multiple rides with pricing system
- 👻 Haunted house guessing game
- 🎮 Mini games (zombies, skeletons, aliens guessing challenge)
- ⏳ Timed simulation effects using Sleep()

---

## 🛠️ Technologies Used

- C++
- iostream library
- windows.h (for Sleep function)
- Standard Input/Output (console-based UI)

---

## 🎮 Game Sections

### 🦁 Zoo Section
- Shows different animals (monkey, zebra, fish, elephant)
- Elephant ride option (cost-based system)

### 🎢 Rides Section
- Swing
- Ferris Wheel
- Merry Go Round
- Boat Ride
- Price depends on ride selection and number of people

### 👻 Haunted House
- Guess room sequences
- Identify empty room
- Play mini guessing games:
  - Zombies
  - Skeletons
  - Aliens

---

## 💰 Budget System

- Initial budget: 5000
- Ticket price based on age:
  - Age 1–10 → 200
  - Age 11–20 → 170
  - Age 20+ → 150
- Every activity deducts or rewards budget
- Game ends when budget finishes

---

## ▶️ How to Run

1. Install a C++ compiler (like g++)
2. Compile the file:

```bash
g++ main.cpp -o park
