# Roadmap — M.AI Plugin Lab

## Versão 0.1 — Base do SDK e primeiro plugin (atual)

- Estrutura de diretórios do repositório.
- Documentação: README, ARCHITECTURE, ROADMAP, CHANGELOG, INTEGRATION_CONTRACT,
  BUILD_INSTRUCTIONS.
- Projeto Git independente com .gitignore.
- Projeto mínimo M.AI Synth 0.1 compilável com JUCE (estrutura apenas; sem DSP
  fictício).
- Registro de ferramentas de build e versões.

## Versão 0.2 — SDK funcional

- Interfaces do SDK: identidade, parâmetros, processamento, E/S, MIDI, presets,
  automação, taxa de amostragem e buffers.
- Implementação C++ pura sem dependência de JUCE nas camadas base.
- Testes unitários e DSP.

## Versão 0.3 — Plugins de referência

- MAI-Synth, MAI-Filter, MAI-Distortion, MAI-EQ, MAI-Compressor, MAI-Space,
  MAI-Analyzer com DSP real (não fictício).
- Builds VST3 e CLAP.

## Versão 0.4 — Host e integração

- PluginHost VST3 e CLAP.
- Contrato de integração com M.AI Core implementado e testado.

## Notas

- Nenhum plugin é declarado como funcional antes de compilação e teste reais.
- O M.AI Core não é modificado por este roadmap.
