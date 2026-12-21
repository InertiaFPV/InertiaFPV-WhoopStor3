# Inertia WhoopStor — OpenWS3 source build

This is a customised source build of OpenWS3 for the VIFLY WhoopStor V3, with the Inertia FPV two-screen interface.

The original charging, monitoring, protection and controller behaviour is retained. The Inertia changes focus on the display and user interface.

## Display

**Screen 1 — charging settings**
- Two dedicated Current and Voltage panels.
- Current remains adjustable from 0.3 A to 1.3 A in 0.1 A steps.
- The four original voltage presets are retained: 4.20 V, 4.35 V, 3.80 V and 3.85 V.
- A brief green visual flash confirms a setting change, then fades back to the normal panel appearance.

**Screen 2 — six-port dashboard**
- Six battery cells arranged in a 3 × 2 grid.
- Active charging cells use a pink animated background with a staggered fade, making the six ports animate independently.
- Fully charged cells are shown in green.
- Empty or inactive cells remain black, without the former grey pixel outlines.
- Battery readings and status text are drawn transparently over the cell backgrounds. The background is updated without repainting text backgrounds, helping avoid flicker.
- The banner prompts the user to hold Start/Stop when batteries are detected, or reports when no batteries are detected.

## Controls

- Tap **left**: increase current by 0.1 A (when not running).
- Tap **right**: cycle the four target-voltage presets (when not running).
- Hold **right**: switch between Screen 1 and Screen 2.
- Hold **left**: start or stop charging, using the original firmware start/stop checks.
- Tap **both**: open the original menu.
- Hold **both**: open the original per-port settings.
- Original USB commands, diagnostics, charge controller, input supervision, limits, fault handling and protection logic are retained.

## Latest development update

**21 December 2026**
- Removed the grey pixel outlines from empty battery cells for a cleaner, borderless dashboard.
- Retained the black empty-cell background, pink active-cell animation and green fully charged state.
- No changes were made to charging, battery detection, voltage measurement or internal-resistance measurement logic as part of this display update.

The protected 8051 build completed successfully after this update:
- Firmware image: **58,049 bytes**.
- Available firmware area: **62,464 bytes** (the 3 KB settings sector is reserved).
- Remaining space below the reserved settings area: **4,415 bytes**.
- Both `build/fw.bin` and `build/openws3.html` were generated.

## Build on Windows 11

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
   - `build/fw.bin` — firmware image
   - `build/openws3.html` — browser-based flashing tool with the firmware bundled inside

The firmware image must remain below address `0xF400) so the WhoopStor's settings sector is preserved. Do not flash an unrestricted diagnostic build. Always supervise charging and follow the battery and charger manufacturers' safety guidance.

## Credits

Based on [OpenWS3](https://github.com/openws3/openws3). Original project authors retain credit for their work. Inertia FPV customisations are maintained in this repository.
