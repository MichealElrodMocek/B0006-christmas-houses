# B0006 · The Christmas Houses

Firmware for an animated Christmas display, four sketches deep:

- `SPWM_Generation` — two 200-entry sine lookup tables normalised to a 1600-count period, clocked out on Timer1 in Fast PWM with `TOP = ICR1`: a **100 kHz** switching frequency giving 200 subdivisions per 50 Hz mains cycle
- `DC_to_AC_Inverter` — H-bridge drive with a pot on `A0` setting frequency
- `Stepping_Servo_Contorol` — servo sweep
- `Spining_Light_Deal` — the spinning-light effect

<sub>Arduino/AVR</sub>

## License

GPL-3.0. See [LICENSE](LICENSE). `Stepping_Servo_Contorol` includes the
public-domain Arduino Sweep example by BARRAGAN, modified by Scott Fitzgerald.
