# 🔴 PIC LED Pattern Controller

A PIC microcontroller project that displays **4 different LED animations** on PORTB, selectable via 4 push switches connected to PORTC.

---

## 📋 Description

This embedded C project (built with MPLAB X + XC8 compiler) allows a user to select one of four LED blinking/scrolling patterns by pressing a switch on the eCee development board. Each switch triggers a unique visual pattern on 8 LEDs.

---

## ✨ Patterns

| Switch | Pattern | Description |
|--------|---------|-------------|
| SW1 | Train Pattern | LEDs fill left→right, empty left→right, fill right→left, empty right→left |
| SW2 | Fill & Drain | LEDs fill left→right then drain right→left |
| SW3 | Alternating | Alternates between `10101010` and `01010101` |
| SW4 | Half & Half | Alternates between upper half `11110000` and lower half `00001111` |

---

## 🔧 Hardware Requirements

- PIC Microcontroller (PIC18 series)
- eCee Development Board
- 8 LEDs on PORTB (RB0–RB7)
- 4 Push switches on PORTC (RC0–RC3)

---

## 🗂️ File Structure

```
├── main.c            # Main logic, pattern functions, switch handling
├── main.h            # LED pin definitions (LED1–LED4, ON/OFF macros)
├── digital_keypad.c  # Keypad read logic (STATE_CHANGE / LEVEL detection)
├── digital_keypad.h  # Keypad macros, switch values, function declarations
└── Makefile          # Build configuration
```

---

## ⚙️ How It Works

1. On startup, all LEDs are OFF
2. Press any switch (SW1–SW4) to select a pattern
3. The selected pattern runs continuously until another switch is pressed
4. Switching patterns resets PORTB and restarts the animation

### Switch Detection
The keypad driver supports two modes:
- **STATE_CHANGE** — triggers once per press (edge detection) ✅ used here
- **LEVEL** — triggers continuously while held

---

## 🛠️ Build & Flash

1. Open project in **MPLAB X IDE**
2. Select your PIC device and programmer (PICkit 3/4)
3. Build with **XC8 compiler**
4. Flash to board

---

## 👤 Author

**Anagh C.S.**  
Created: August 2024
//assign03

---

## 📄 License

This project is open source and free to use for educational purposes.
