# ELEC3300 Fingerprint Mouse

## Environment setup

- VS Code with the **CMake Tools** and **STM32CubeIDE** extensions.
- CMake 3.22+, Ninja, Python 3, and Arm GNU Toolchain (`arm-none-eabi-gcc` on your PATH).
- An ST-Link.

You can also import `mouse/` or `receiver/` into standalone STM32CubeIDE as a project with existing CMake sources.

## Flash the firmware

For a new mouse and receiver pair, run `py -3 tools/provision_keys.py` from the repository root to create the local AES keys. For an existing pair, use its original local keys.

### If you're using VS Code

1. Open the repository root in VS Code.
2. In `.vscode/settings.json`, set `cmake.sourceDirectory` to `${workspaceFolder}/mouse` or `${workspaceFolder}/receiver`. Select the **Debug** preset and run **CMake: Build**.
3. Connect ST-Link to the selected board. Press **F5** and select **Flash active CMake target (ST-Link)**. Repeat for the other board.
