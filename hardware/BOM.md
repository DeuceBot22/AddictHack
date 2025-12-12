# Addict Hack Attic Kit v1 BOM
From rock-bottom to retrofit: Core hardware for edge AI heat-leak scanning.

| Component | Qty | Source | Cost | Notes |
|-----------|-----|--------|------|-------|
| Arduino Nano (or salvaged Uno) | 1 | Salvage/Amazon | $0-5 | Brain – use your existing Mega if available |
| MLX90614 IR Thermal Sensor (non-contact) | 1 | Amazon/AliExpress | $10-15 | Detects heat leaks up to 5cm; I2C interface |
| Jumper Wires (M-M, F-M) | 10 | Salvage | $0 | For breadboard proto |
| Breadboard (mini) | 1 | Salvage/Amazon | $0-3 | Quick wiring |
| 9V Battery + Clip | 1 | Salvage | $0-2 | Portable power |
| Resistor 4.7kΩ (for I2C pull-up) | 2 | Salvage | $0 | Essential for stable reads |
| **Total** | | | **<$35** | Scale by salvaging sensors from old gadgets |

Wiring: MLX90614 VCC→5V, GND→GND, SDA→A4, SCL→A5 on Nano.
Test: Flash code, point at hot/cold spots – expect 20-100°C range for attics.
