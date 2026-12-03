# Contrato de Integração — M.AI Core <-> M.AI Plugin Lab

## Princípio

O M.AI Core (`E:\M.AI-STUDIO\M.AI-Core`) é um protótipo navegável em HTML/CSS/JS.
O M.AI Plugin Lab é um projeto C++ independente. Nenhum arquivo do Core é
modificado, movido ou copiado por este contrato.

## Responsabilidades

### M.AI Core
- Interface de usuário e orquestração do estúdio.
- Carregamento e apresentação de plugins (quando integrados).
- Não contém código C++ nem JUCE.

### M.AI Plugin Lab
- Fornece plugins de áudio nativos (VST3/CLAP) e host.
- Expõe o SDK de áudio para consumo por hosts externos.
- Define a interface de integração com o Core.

## Interface de integração (planned)

A integração entre Core e Plugin Lab será feita por meio de:
1. Plugins compilados como VST3/CLAP consumidos por um host.
2. Contrato de estado/presets compartilhado (serialização).
3. Automação de parâmetros exposta pelo SDK.

Nenhuma dessas integrações está implementada nesta versão 0.1.

## Regras de proteção

- Não alterar `E:\M.AI-STUDIO\M.AI-Core` nem seu `BASELINE.md`.
- Não criar repositório Git na raiz `E:\M.AI-STUDIO`.
- Todo o trabalho de integração ocorre dentro de `M.AI-Plugin-Lab`.
