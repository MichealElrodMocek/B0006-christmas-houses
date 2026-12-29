# B0006 The Christmas Houses

Arduino sketches for an animated Christmas display: sine PWM generation, an H-bridge inverter, and motor and LED outputs.

| Sketch | Function |
|---|---|
| `SPWM_Generation` | 50 Hz sine PWM on Timer1 |
| `DC_to_AC_Inverter` | Stepped sine approximation through an H-bridge |
| `Stepping_Servo_Contorol` | Ramps the PWM output on pin 2 |
| `Spining_Light_Deal` | Fixed PWM output on pin 2 (205/255), LED on pin 3 |

## SPWM_Generation

- Timer1 in Fast PWM mode 14, `ICR1 = 1600`, no prescaler. This gives a 10 kHz carrier on a 16 MHz board.
- Two 200-entry lookup tables, one per half cycle, on `OCR1A` and `OCR1B`.
- The overflow interrupt loads the next entry, so 200 steps make one 50 Hz cycle.
- The output pins are set for an Arduino Mega (PB5 and PB6, pins 11 and 12).

## DC_to_AC_Inverter

- H-bridge: enable on pin 4, inputs on pins 5 and 6.
- 15 steps of 2 ms per cycle, about 33 Hz.
- The potentiometer on A0 is read but does not change the frequency.

## License

GPL-3.0. See [LICENSE](LICENSE). `Stepping_Servo_Contorol` contains the public-domain Arduino Sweep example by BARRAGAN, modified by Scott Fitzgerald.
