# Changelog — M.AI Plugin Lab

## [0.1.1] — 2026-12-03

### Adicionado
- JUCE 9.0.6 como Git submodule em `ThirdParty/JUCE` (tag 9.0.6, commit
  `654bdbc7a9db0dae90849b44abe91f339e9f0768`).
- `NativePlugins/MAI-Synth` compilado com sucesso:
  - Standalone (`MaiSynth.exe`)
  - VST3 (`MaiSynth.vst3`)
- `Source/MaiSynthEditor.cpp` com implementação mínima do editor gráfico.
- `CMakeLists.txt` do MAI-Synth atualizado para JUCE 9.0.6 (CMake 3.22+,
  LANGUAGES C CXX, add_subdirectory, FORMATS, PLUGIN_CODE, target_link_libraries
  com juce_audio_utils/juce_audio_devices, JUCE_VST3_CAN_REPLACE_VST2=0).

### Alterado
- `README.md`: JUCE 9.0.6 documentado como dependência; estrutura atualizada com
  ThirdParty/JUCE e Builds/.
- `Documentation/BUILD_INSTRUCTIONS.md`: ambiente, JU6_PATH, comandos de build,
  resultado da compilação e ajustes de compatibilidade documentados.

## [0.1.0] — 2026-12-03

### Adicionado
- Repositório independente M.AI Plugin Lab em `E:\M.AI-STUDIO\M.AI-Plugin-Lab`.
- Estrutura de diretórios: SDK, NativePlugins, PluginHost, PluginTests, Examples,
  Documentation.
- Documentação inicial: README.md, ARCHITECTURE.md, ROADMAP.md, CHANGELOG.md,
  INTEGRATION_CONTRACT.md, BUILD_INSTRUCTIONS.md.
- Projeto Git inicializado com .gitignore próprio.
- Registro do ambiente de build (Git, CMake, MSVC, Windows SDK, JUCE ausente).

### Observações
- Primeira versão baseline. Nenhum plugin funcional ainda.
- M.AI Core preservado intacto em `E:\M.AI-STUDIO\M.AI-Core`.
