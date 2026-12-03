# Arquitetura — M.AI Plugin Lab

## Visão geral

O Plugin Lab é uma camada de áudio nativa em C++, separada do M.AI Core (protótipo
navegável em HTML/CSS/JS). O Core é a interface de usuário e orquestração; o Plugin
Lab é o motor de síntese e processamento de áudio exposto como plugins (VST3/CLAP)
e como host.

## Princípios de separação

- **DSP** (processamento de sinal) é puro C++, sem dependência de UI.
- **Estado** (parâmetros, presets, automação) é desacoplado do DSP.
- **Interface gráfica** é opcional e construída sobre JUCE quando aplicável.
- O M.AI Core **não contém** código C++ nem JUCE; integração ocorre por contrato
  definido em `Documentation/INTEGRATION_CONTRACT.md`.

## Camadas do SDK

| Camada | Responsabilidade |
|--------|------------------|
| SDK/Core | Identidade do plugin, metadados, versão, fabricante |
| SDK/Audio | Buffers de áudio, taxa de amostragem, canais de entrada/saída |
| SDK/Parameters | Parâmetros de controle, normalização, automação |
| SDK/Presets | Estado serializável, carregamento/salvamento de presets |
| SDK/Processing | Interface de processamento por bloco, eventos MIDI |

## Separação DSP / Estado / GUI

- DSP recebe buffers e parâmetros já resolvidos; não gerencia UI.
- Estado detém valores de parâmetros e presets; notifica automação.
- GUI lê/escreve estado e dispara eventos de automação; não toca DSP diretamente.

## Formatos de plugin alvo

- VST3 (via `PluginHost/VST3`)
- CLAP (via `PluginHost/CLAP`)

## Integração com o M.AI Core

Definida em `Documentation/INTEGRATION_CONTRACT.md`. O Core consome os plugins
como módulos de áudio; não há dependência de tempo de compilação do Core sobre o
Plugin Lab.
