# Lab 01: Circuits & Multimeter

Circuit: GPIO 14 (3.3 V) → 220 Ω resistor → red LED → GND

| Quantity | Predicted | Measured |
|----------|-----------|----------|
| Resistor | 220 Ω | 220 Ω (incl. lead resistance) |
| Total voltage | 3.3 V | 3.21 V |
| Resistor voltage | 1.3 V | 1.30 V |
| LED voltage | 2.0 V | 1.92 V |
| Current | 5.9 mA | 5.77 mA (direct) |

## Findings
- Kirchhoff's voltage law: 1.30 V + 1.92 V ≈ 3.21 V
- The GPIO pin drops from 3.38 V (no load) to 3.21 V at 5.9 mA → internal resistance ≈ 29 Ω
- The LED forward voltage differs from the typical datasheet value (manufacturing tolerance)
- The ammeter's shunt resistance slightly lowers the measured current
