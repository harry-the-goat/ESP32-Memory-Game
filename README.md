# ESP32 Memory Game

A simple yet engaging electronic memory game built using an ESP32 microcontroller, LEDs, and pushbuttons. The game tests the player's ability to observe, memorize, and reproduce an increasingly long sequence of LED patterns.

## Overview

The ESP32 generates a random sequence of LED flashes. The player must memorize the sequence and repeat it by pressing the corresponding buttons in the correct order.

With every successful round, the sequence gets longer, increasing the difficulty of the game.

## Components Used

- ESP32 Development Board
- 5 LEDs
- 5 Pushbuttons
- Resistors
- 2 AAA Batteries
- Connecting wires
- Battery holder

## Pin Configuration

| Component | ESP32 GPIO |
|---|---:|
| LED 1 | 17 |
| Button 1 | 18 |
| LED 2 | 15 |
| Button 2 | 16 |
| LED 3 | 22 |
| Button 3 | 23 |
| LED 4 | 12 |
| Button 4 | 13 |
| LED 5 | 25 |
| Button 5 | 26 |

The pushbuttons use the `INPUT_PULLUP` configuration.

## How to Play

1. Power on the ESP32 using the two AAA batteries.
2. Watch the LEDs carefully as they flash in a randomly generated sequence.
3. Memorize the order of the flashes.
4. Press the corresponding buttons in the same order.
5. If the sequence is correct, the game proceeds to the next round with an additional step.
6. If an incorrect button is pressed, the round ends and the game restarts according to the programmed logic.

## Power and Operation

- The game operates using **two AAA batteries**.
- To turn off the game, remove the batteries from the battery holder.
- To restart the game, press the **RST (Reset) button** on the ESP32 development board.
- Pressing RST restarts the microcontroller and initializes a new game.

## Technical Details

- **Microcontroller:** ESP32
- **Programming Language:** C++ (Arduino Framework)
- **Random Sequence Generation:** `randomSeed(esp_random())`
- **Button Configuration:** `INPUT_PULLUP`
- **Power Source:** 2 × AAA batteries

## Project Objective

The objective of this project is to explore embedded systems and microcontroller-based hardware development through an interactive game.

It demonstrates:
- Digital input and output interfacing
- Pushbutton handling
- LED control
- Random number generation
- Sequence storage and comparison
- Basic game logic and state management
- Battery-powered embedded system design

## Future Improvements

- Add a buzzer for audio feedback.
- Introduce different difficulty levels.
- Add an OLED display for score tracking.
- Implement a high-score system.

---

**Built using ESP32 | Arduino IDE | Embedded Systems**
