# M.AI Plugin Lab

Engineering de áudio nativa para o ecossistema M.AI Studio. Repositório independente,
autocontido e versionado separadamente do M.AI Core.

## Escopo deste repositório

- SDK de áudio nativo (C++): identidade, parâmetros, processamento, E/S, MIDI,
  estado/presets, automação, taxa de amostragem e buffers.
- Plugins nativos de referência: MAI-Synth, MAI-Filter, MAI-Distortion, MAI-EQ,
  MAI-Compressor, MAI-Space, MAI-Analyzer.
- Hosts de plugin: VST3 e CLAP.
- Testes: unitários, DSP e performance.
- Exemplo de plugin de referência.

## Regras do repositório

- Nenhum arquivo C++ ou JUCE pertence ao M.AI Core; eles vivem exclusivamente aqui.
- Este repositório **não declara** que o Plugin Lab já possui plugins funcionais.
- O primeiro plugin funcional (M.AI Synth 0.1) é um projeto mínimo compilável com JUCE 9.0.6.
- Não modificar o histórico nem os arquivos do M.AI Core (`E:\M.AI-STUDIO\M.AI-Core`).

## Estrutura de diretórios

```
M.AI-Plugin-Lab/
├── SDK/
│   ├── Core/          Identidade e metadados do plugin
│   ├── Audio/         Buffers, taxa de amostragem e E/S de áudio
│   ├── Parameters/    Parâmetros, automação e normalização
│   ├── Presets/       Estado, serialização e presets
│   └── Processing/    Interface de processamento de áudio e eventos MIDI
├── NativePlugins/
│   ├── MAI-Synth      Primeiro plugin de referência (JUCE 9.0.6, compilado)
│   ├── MAI-Filter
│   ├── MAI-Distortion
│   ├── MAI-EQ
│   ├── MAI-Compressor
│   ├── MAI-Space
│   └── MAI-Analyzer
├── PluginHost/
│   ├── VST3
│   └── CLAP
├── PluginTests/
│   ├── UnitTests
│   ├── DSPTests
│   └── PerformanceTests
├── Examples/
│   └── ReferencePlugin
├── ThirdParty/
│   └── JUCE/          JUCE 9.0.6 (Git submodule, tag 9.0.6)
├── Builds/            Arquivos de build gerados (não versionados)
└── Documentation/
    ├── ARCHITECTURE.md
    ├── ROADMAP.md
    ├── CHANGELOG.md
    ├── INTEGRATION_CONTRACT.md
    └── BUILD_INSTRUCTIONS.md
```

## Dependências de build

- C++ Compiler: MSVC (cl.exe 19.51.36260, x64) — Visual Studio 2024 Enterprise (v18)
- Build system: CMake 4.4.4
- Windows SDK: 10.0.26100.0
- JUCE 9.0.6 (Git submodule em `ThirdParty/JUCE`, tag 9.0.6,
  commit `654bdbc7a9db0dae90849b44abe91f339e9f0768`)
- Git: 2.56.0.windows.4

## Resultado da compilação

- M.AI Synth 0.1 Standalone: compilado com sucesso (`MaiSynth.exe`)
- M.AI Synth 0.1 VST3: compilado com sucesso (`MaiSynth.vst3`)

## Licença

Proprietário — M.AI Studio.
