CODTECH INTERN ID: CITS2393

# Temperature Converter

## Overview

A simple Temperature Converter project developed using C++ and HTML.

The application converts temperatures between:

- Celsius (°C)
- Fahrenheit (°F)
- Kelvin (K)

---

## Files

- `temperature_converter.cpp` – Main C++ source code
- `temperature_converter.html` – Interactive browser UI
- `temperature_converter_README.md` – Documentation

---

## Features

### C++ Version

Supports:

- Celsius → Fahrenheit
- Celsius → Kelvin
- Fahrenheit → Celsius
- Fahrenheit → Kelvin
- Kelvin → Celsius
- Kelvin → Fahrenheit

Menu-driven console interface.

### HTML Version

- Modern UI
- Dropdown selection for units
- Instant conversion
- No external libraries required

---

## Conversion Formulae

### Celsius to Fahrenheit

```text
F = (C × 9/5) + 32
```

### Fahrenheit to Celsius

```text
C = (F − 32) × 5/9
```

### Celsius to Kelvin

```text
K = C + 273.15
```

### Kelvin to Celsius

```text
C = K − 273.15
```

---

## Running the C++ Version

Compile:

```bash
g++ temperature_converter.cpp -o temp_converter
```

Run:

```bash
./temp_converter
```

---

## Running the HTML Version

1. Open `temperature_converter.html`
2. Enter temperature value
3. Select source unit
4. Select target unit
5. Click Convert

---

## Time Complexity

All conversions:

```text
O(1)
```

Constant-time calculations.

---

## Future Improvements

- Temperature conversion history
- Dark mode UI
- Unit conversion suite
- Graphical charts

---

## Author

Educational project for learning user input handling, arithmetic calculations, and web interfaces.
