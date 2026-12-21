# Inertia FPV WhoopStor V3

Customised firmware for the VIFLY WhoopStor V3, developed by **Inertia FPV** and based on [OpenWS3](https://github.com/openws3/openws3).

The Inertia interface provides dedicated charging controls, a six-port battery dashboard and a simple settings menu. The original charging, monitoring and protection features are retained.

## Interface

### Charging settings
- Dedicated Current and Voltage panels.
- Current adjustable from 0.3 A to 1.3 A in 0.1 A steps.
- Four target-voltage presets: 4.20 V, 4.35 V, 3.80 V and 3.85 V.

### Six-port dashboard
- View all six ports in a 3 × 2 layout.
- See live battery voltage and charging status.
- Pink indicates a battery that is still charging; green indicates that the charger has confirmed it is fully charged.
- Optional **charge progress (%)** and **internal resistance (IR)** readings appear beneath the voltage.
- Enable either reading on its own, or enable both to alternate between them every two seconds.
- Internal resistance is displayed in milliohms (mΩ), when a valid reading is available.

**What does charge progress (%) mean?**

It is an estimate of how far the cell's measured voltage has progressed through the voltage range used for the selected charging target. It gives you a quick visual indication of charging progress.

It is **not** a measurement of how much energy is stored in the battery, how much capacity remains, or a true battery state-of-charge percentage. Battery voltage does not rise in a perfectly linear way with stored capacity, so 50% on this display does not mean the battery is half full. The display only reaches **100% when the charger itself confirms that the cell is fully charged**; until then, the voltage-based estimate is capped below 100%.

## Settings menu

The menu contains four options, each shown as ON or OFF:

| Option | Function |
| --- | --- |
| BUTTON SOUND | Beep when a button is pressed. |
| COMPLETION SOUND | Play a sound when a battery finishes charging. |
| CHARGE PROGRESS | Show voltage-based charge progress as a percentage. |
| CELL RESISTANCE | Show the estimated internal resistance for each cell. |

### Opening and using the menu

1. **HOLD BOTH BUTTONS** — Open the menu.
2. **PRESS VOLTAGE SET** — Move down to the next menu option.
3. **HOLD START/STOP CURRENT SET** — Toggle the selected option ON or OFF.
4. **HOLD BOTH BUTTONS** — Exit the menu. Your changes are saved.

A quick press of both buttons opens the per-port settings instead of the menu.

## Main-screen controls

| Action | Function |
| --- | --- |
| PRESS START/STOP CURRENT SET | Increase charging current by 0.1 A. |
| PRESS VOLTAGE SET | Cycle the target-voltage preset. |
| HOLD VOLTAGE SET | Switch between the settings screen and dashboard. |
| HOLD START/STOP CURRENT SET | Start or stop charging. |
| PRESS BOTH BUTTONS | Open per-port settings. |
| HOLD BOTH BUTTONS | Open the settings menu. |

Current and voltage settings can only be changed while charging is stopped.

## Download

**[Download the latest release](https://github.com/InertiaFPV/InertiaFPV-WhoopStor3/releases/latest)**

Each release includes:
- `openws3.html` — browser-based flashing tool with the firmware included.
- `fw.bin` — firmware binary.

## Installing the firmware

1. Download `openws3.html` from the [latest release](https://github.com/InertiaFPV/InertiaFPV-WhoopStor3/releases/latest).
2. Open it in Chrome or Microsoft Edge.
3. Connect the WhoopStor V3 to your computer using USB-C.
4. Follow the on-screen connection and installation instructions.

The browser tool uses WebHID and does not require a separate server or driver.

## Building from source

The project can be built on Windows 11 using MSYS2 UCRT64 and SDCC 4.x.

From the project directory, run:

```sh
./build_windows.sh
```

The build generates `build/fw.bin` and `build/openws3.html`.

See [INERTIA_README.md](INERTIA_README.md) for further project details and [README_UPSTREAM.md](README_UPSTREAM.md) for the original OpenWS3 technical documentation.

## Safety

This firmware controls a battery charger. Always supervise charging, use suitable batteries and charging settings, and follow the battery and charger manufacturers' safety guidance.

## Credits

Based on [OpenWS3](https://github.com/openws3/openws3). Original project authors retain credit for their work. Inertia FPV customisations are maintained in this repository.
