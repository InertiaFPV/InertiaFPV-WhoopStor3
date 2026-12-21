# Inertia FPV WhoopStor V3 — project guide

Customised firmware for the VIFLY WhoopStor V3, developed by **Inertia FPV** and based on [OpenWS3](https://github.com/openws3/openws3).

This guide describes the Inertia interface and its user-facing features. The original OpenWS3 charging, monitoring, controller and protection functions are retained.

## Main interface

### Charging settings screen

- Dedicated Current and Voltage panels.
- Charging current adjustable from 0.3 A to 1.3 A in 0.1 A steps.
- Four target-voltage presets: 4.20 V, 4.35 V, 3.80 V and 3.85 V.
- Settings are changed from the main screen while charging is stopped.

### Six-port dashboard

The dashboard displays all six charging ports in a 3 × 2 layout.

- Live battery voltage is shown for connected cells.
- Pink indicates a battery that is still charging; green indicates that the charger has confirmed it is fully charged.
- Optional charge progress and internal-resistance readings can be enabled from the menu and appear beneath the voltage.
- If both optional readings are enabled, the secondary reading alternates between charge progress and internal resistance every two seconds.
- Internal resistance is displayed in milliohms (mΩ), when a valid measurement is available.

**Understanding charge progress (%)**

The percentage is an estimate based on the cell's measured voltage and the voltage range used for the selected charging target. It is intended as a quick visual indication of progress towards that target.

It is not a measurement of stored energy, remaining capacity or true state of charge. Cell voltage does not change in a perfectly linear relationship with battery capacity, so 50% does not mean the battery is half full. The estimate stays below 100% until the charger confirms the cell's actual fully charged state; only then does the display show 100%.

## Settings menu

The menu contains four ON/OFF options:

| Menu item | Description |
| --- | --- |
| BUTTON SOUND | Enables or disables the button-press beep. |
| COMPLETION SOUND | Enables or disables the sound played when a port finishes charging. |
| CHARGE PROGRESS | Enables or disables the voltage-based charge progress percentage on the dashboard. |
| CELL RESISTANCE | Enables or disables the internal-resistance (IR) reading on the dashboard. |

### How to open and use the menu

1. **HOLD BOTH BUTTONS** — Open the menu.
2. **PRESS VOLTAGE SET** — Move down to the next menu option.
3. **HOLD START/STOP CURRENT SET** — Toggle the selected option ON or OFF.
4. **HOLD BOTH BUTTONS** — Exit the menu. Your changes are saved.

A quick press of both buttons opens the per-port settings screen instead. The long two-button hold opens the four-option menu.

## Button controls

### From the main screen

| Action | Function |
| --- | --- |
| PRESS START/STOP CURRENT SET | Increase charging current by 0.1 A. |
| PRESS VOLTAGE SET | Cycle the target-voltage preset. |
| HOLD VOLTAGE SET | Switch between the charging settings screen and six-port dashboard. |
| HOLD START/STOP CURRENT SET | Start or stop charging. |
| PRESS BOTH BUTTONS | Open per-port settings. |
| HOLD BOTH BUTTONS | Open the four-option settings menu. |

Current and target voltage can only be changed while charging is stopped.

### Inside the menu

| Action | Function |
| --- | --- |
| PRESS VOLTAGE SET | Move to the next option. |
| HOLD START/STOP CURRENT SET | Toggle the selected option ON/OFF. |
| HOLD BOTH BUTTONS | Exit the menu and save changes. |

## Building on Windows 11

The firmware is built with SDCC for the 8051 target.

1. Install [MSYS2](https://www.msys2.org/).
2. Open the **MSYS2 UCRT64** terminal and install the build tools:

   ```sh
   pacman -S --needed make gcc python git awk diffutils
   ```

3. Install SDCC 4.x for Windows. Add the folder containing `sdcc.exe` and `makebin.exe` to your PATH. Check both commands work in the MSYS2 terminal:

   ```sh
   sdcc --version
   makebin
   ```

4. Open the project folder in the MSYS2 UCRT64 terminal and run:

   ```sh
   ./build_windows.sh
   ```

5. A successful target build creates:
   - `build/fw.bin` — firmware image.
   - `build/openws3.html` — browser-based flashing tool with the firmware bundled inside.

The firmware image must remain below address `0xF400` so the WhoopStor's settings sector is preserved. Do not flash an unrestricted diagnostic build.

## Safety

This firmware controls a battery charger. Always supervise charging, use suitable batteries and charging settings, and follow the battery and charger manufacturers' safety guidance.

## Credits

Based on [OpenWS3](https://github.com/openws3/openws3). Original project authors retain credit for their work. Inertia FPV customisations are maintained in this repository.
