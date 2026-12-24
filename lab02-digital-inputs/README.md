# Lab 02: Digital Inputs

## Findings
- **Floating input:** an unconnected pin (GPIO 21) changed between 0 and 1 depending on how the wire was touched (capacitive coupling, 50 Hz mains noise).
- **Hidden hardware:** GPIO 2 always read 0. The board's onboard LED acts as a pull-down, so check the schematic before choosing a pin.
- **Pull-up:** `INPUT_PULLUP` (~45 kΩ internal) made the input stable; touching GND reads 0 (active low).
- **Bouncing:** one contact produced several counts. Debouncing with 50 ms and `millis()` fixed it without blocking.
- **Trade-off:** 150 ms missed presses with a hand-held wire. Too short counts bounces; too long feels slow and misses presses.
