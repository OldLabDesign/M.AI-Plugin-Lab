# Instruções de Build — M.AI Plugin Lab

## Ambiente verificado (2026-12-03)

| Ferramenta | Versão | Caminho |
|------------|--------|---------|
| Git | 2.56.0.windows.4 | `C:\Program Files\Git\cmd\git.exe` |
| CMake | 4.4.4 | WinGet (Kitware) |
| MSVC / cl.exe | 19.51.36260 x64 | `C:\Program Files\Microsoft Visual Studio\18\Enterprise\VC\Tools\MSVC\14.51.36231\bin\Hostx64\x64\cl.exe` |
| vcvarsall.bat | — | `C:\Program Files\Microsoft Visual Studio\18\Enterprise\VC\Auxiliary\Build\vcvarsall.bat` |
| Windows SDK | 10.0.26100.0 | `C:\Program Files (x86)\Windows Kits\10` |
| JUCE | 9.0.6 (submodule) | `ThirdParty/JUCE` (tag 9.0.6) |

## JUCE 9.0.6

JUCE é obtido como Git submodule, fixado na tag 9.0.6:

```
git submodule add https://github.com/juce-framework/JUCE.git ThirdParty/JUCE
cd ThirdParty/JUCE
git checkout 9.0.6
```

Commit exato: `654bdbc7a9db0dae90849b44abe91f339e9f0768` ("JUCE version 9.0.6")

Não modificar o código-fonte do JUCE. Não utilizar a branch `develop`.

## Como configurar em outra máquina

1. Clonar o repositório com submodules:
   ```
   git clone --recurse-submodules https://github.com/OldLabDesign/M.AI-Plugin-Lab.git
   ```
   Ou, se já clonado sem submodules:
   ```
   git submodule update --init --recursive
   ```

2. Abrir um "Developer Command Prompt for VS 2024" (ou executar vcvarsall.bat):
   ```
   call "C:\Program Files\Microsoft Visual Studio\18\Enterprise\VC\Auxiliary\Build\vcvarsall.bat" x64
   ```

3. Configurar e gerar build:
   ```
   cd E:\M.AI-STUDIO\M.AI-Plugin-Lab
   cmake -S NativePlugins/MAI-Synth -B Builds/MAI-Synth -G "Visual Studio 18 2026" -A x64
   ```

4. Compilar Standalone:
   ```
   cmake --build Builds/MAI-Synth --target MaiSynth_Standalone --config Release
   ```

5. Compilar VST3:
   ```
   cmake --build Builds/MAI-Synth --target MaiSynth_VST3 --config Release
   ```

## Resultado da compilação (este ambiente)

- CMake: configuração bem-sucedida
- Standalone: `Builds/MAI-Synth/MaiSynth_artefacts/Release/Standalone/MaiSynth.exe` — inicializado e executado com sucesso
- VST3: `Builds/MAI-Synth/MaiSynth_artefacts/Release/VST3/MaiSynth.vst3/Contents/x86_64-win/MaiSynth.vst3` — estrutura de bundle válida

## Ajustes de compatibilidade JUCE 9.0.6

- `cmake_minimum_required(VERSION 3.22)` (JUCE requer 3.22+)
- `LANGUAGES C CXX` (JUCE requer compilador C)
- `add_subdirectory(ThirdParty/JUCE)` em vez de `include("${JUCE_PATH}/modules/JUCE.cmake")` (caminho inexistente no JUCE 9.0.6)
- `FORMATS` em vez de `PLUGIN_FORMATS`
- `PLUGIN_CODE` em vez de `PLUGIN_UNIQUE_ID`
- `IS_MONO` removido (não é argumento válido)
- `target_link_libraries(MaiSynth PRIVATE juce::juce_audio_utils juce::juce_audio_devices)` (exigido por Standalone)
- `target_compile_definitions(MaiSynth PRIVATE JUCE_VST3_CAN_REPLACE_VST2=0)` (novo plugin sem versão VST2)

## Notas

- Não modificar o M.AI Core durante o build.
- Pasta `Builds/` não é versionada pelo Git.
