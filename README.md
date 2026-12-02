# ELEC3300 Wireless Mouse

## Flash the firmware

You need an ST-Link, VS Code with CMake Tools and STM32Cube ST-Link debug support, CMake 3.22+, Ninja, Python 3, and Arm GNU Toolchain (`arm-none-eabi-gcc` on your PATH).

1. Open the repository root in VS Code. For a new mouse and receiver pair, run `py -3 tools/provision_keys.py` from the root. For an existing pair, use its original local keys.
2. In `.vscode/settings.json`, set `cmake.sourceDirectory` to `${workspaceFolder}/mouse` or `${workspaceFolder}/receiver`. Select the **Debug** preset and run **CMake: Build**.
3. Connect ST-Link to the selected board. Press **F5** and select **Flash active CMake target (ST-Link)**. Repeat for the other board.