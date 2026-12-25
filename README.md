# RTX40MFG-Unlock v1.8.1 — RTX 40 Ada Multi-Frame Profile Tool

**RTX40MFG-Unlock** (`v1.8.1`) organizes fixed `3X–6X` and Dynamic Multi-Frame Generation (MFG) presets tailored to GeForce **RTX 40 Ada Lovelace** GPUs alongside a toggleable `Backspace` status menu.
<img width="1280" height="720" alt="images1" src="https://github.com/user-attachments/assets/439a4696-ac09-41c2-946a-be433f426bcf" />

## Fixed 3X-6X Multipliers and Dynamic Pacing Modes

Compare static frame-multiplier targets against adaptive frame-pacing limits across supported DX12 and Vulkan titles.

- **Ada Generation & Expanded Backend**: Updated for `MFG-Unlocker` **v1.8.1** with expanded Vulkan compatibility, XeMFG option, and stability fixes on RTX 4060–4090.
- **Dynamic Target FPS**: Adjusts active multiplier smoothly to avoid hitting monitor refresh ceilings.
- **Menu Hotkey**: Toggle preset profiles cleanly with `Backspace`.

<img width="770" height="398" alt="images2" src="https://github.com/user-attachments/assets/1cd160ce-da17-4146-b684-f2732cf5404c" />

## Pure C11 Multiplier Calculator and Config Emitter

Build the included C11 tool (`files/src/main.c`) to verify Ada GPU compatibility and generate INI multipliers.

<img width="1430" height="1369" alt="images3" src="https://github.com/user-attachments/assets/be720c30-b96b-4a7d-8389-c84566d9e10d" />
<img width="3840" height="2160" alt="images4" src="https://github.com/user-attachments/assets/37ae56d1-f07b-4d05-9113-242d1a197fef" />

### Build with CMake

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
./build/rtx40mfg_cfg 4 1
```
<img width="739" height="415" alt="images5" src="https://github.com/user-attachments/assets/e7d7a645-adf3-41e8-8596-f06487fa4316" />
