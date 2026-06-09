GDB link :- https://onlinegdb.com/jvk0GDfXB


# ⏱️ Time Converter

A simple C++ program that converts between **total seconds** and **HH:MM:SS format** using an object-oriented approach.

---

## 📋 Features

- **Seconds → HH:MM:SS** — Input a number of seconds and get the equivalent hours, minutes, and seconds
- **HH:MM:SS → Seconds** — Input hours, minutes, and seconds and get the total in seconds

---

## 🗂️ File Structure

```
time-Converter.cpp   # Main source file containing the TimeConverter class and entry point
```

---

## 🚀 Getting Started

### Prerequisites

- A C++ compiler (e.g., `g++`, `clang++`)

### Compile

```bash
g++ time-Converter.cpp -o time-converter
```

### Run

```bash
./time-converter
```

---

## 💡 Usage Example

```
---------- seconds to hours ---------
Enter total seconds: 3661
HH:MM:SS => 1:01:01

-----------hours to seconds---------
Enter hours: 2
Enter minutes: 30
Enter seconds: 45
Total seconds: 9045
```

---

## 🏗️ Code Overview

### `TimeConverter` Class

| Member | Type | Description |
|---|---|---|
| `totalSeconds` | `int` | Stores the input seconds value |
| `secondsToHMS()` | `void` | Reads total seconds and prints HH:MM:SS |
| `hmsToSeconds()` | `void` | Reads H, M, S and prints total seconds |

### `main()`

Creates a `TimeConverter` object and calls both conversion methods sequentially.

---

## 📝 Notes

- Minutes and seconds are zero-padded (e.g., `1:05:03`) for proper HH:MM:SS formatting.
- Input is read from standard input (`cin`), so the program runs interactively in the terminal.
