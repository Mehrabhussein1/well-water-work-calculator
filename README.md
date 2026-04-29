# Well Water Pump Work Calculator

A C program that calculates the work done (in Joules) required to pull water from a cylindrical-shaped well.

## Description

This program uses physics principles to compute the mechanical work required to extract water from a well. It accounts for:
- The depth and radius of the well
- The initial water level in the well
- The amount of water being extracted

The calculation is based on the work formula: **W = Force × Distance**, where the force varies based on the changing height of remaining water.

## Features

- **Flexible water level input**: Supports three options:
  - Full well (100%)
  - Half-filled well (50%)
  - Custom water percentage (0-100%)

- **Custom extraction amounts**: User can specify what percentage of existing water to pull out

- **Input validation**: Prevents invalid entries and prompts for correction

- **Accurate physics calculations**: Uses proper integration-based formulas for variable force distances

## Requirements

- C compiler (GCC or similar)
- Standard C libraries (`stdio.h`, `math.h`, `stdlib.h`)

## How to Compile and Run

### Compile:
```bash
gcc well-water-work calculator.c -o well_calculator
```

### Run:
```bash
./well_calculator
```

## Usage Example

```
This code is for calculating the value of work that is done by pulling up water from cylinder shaped well.
Consider entering the height or depth of the well here (Please type the value in meter unit) : 10
The value of height has been saved. Now enter the value of The radius of the well here: 2
...
```

1. Enter the **depth of the well** (in meters)
2. Enter the **radius of the well** (in meters)
3. Select the **water level** option (1, 2, or 3)
4. Enter the **percentage of water to extract** (0-100%)

The program outputs the work done in **Joules**.

## Key Variables

- `h` - Height/depth of the well (meters)
- `r` - Radius of the well (meters)
- `inputa` - Water level selection (1=Full, 2=Half, 3=Custom)
- `inputb` - Custom water percentage (0-100%)
- `W` - Work done (Joules)
- `pi` - Constant value 3.1416

## Physics Formula

The work calculation takes into account:
- Volume of water: V = π × r² × h
- Mass of water: m = ρ × V (where ρ = 1000 kg/m³)
- Variable force over distance
- Average distance calculation: d_avg = (h_initial + h_final) / 2

## Notes

- The program uses `goto` statements for input validation loops (consider refactoring to use structured loops)
- Water density is assumed to be 1000 kg/m³
- Gravitational acceleration is set to 9.8 m/s²
- Use decimal values for precise calculations

## License

Open source - free to use and modify
