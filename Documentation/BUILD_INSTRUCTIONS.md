# Instruções de Build — M.AI Plugin Lab

## Ambiente verificado (2026-12-03)

| Ferramenta | Versão | Caminho |
|------------|--------|---------|
| Git | 2.56.0.windows.4 | `C:\Program Files\Git\cmd\git.exe` |
| CMake | 4.4.4 | WinGet (Kitware) |
| MSVC / cl.exe | 19.51.36260 x64 | `C:\Program Files\Microsoft Visual Studio\18\Enterprise\VC\Tools\MSVC\14.51.36231\bin\Hostx64\x64\cl.exe` |
| vcvarsall.bat | — | `...\18\Enterprise\VC\Auxiliary\Build\vcvarsall.bat` |
| Windows SDK | 10.0.26100.0 | `C:\Program Files (x86)\Windows Kits\10` |
| JUCE | **NÃO INSTALADO** | — |

## Pré-requisito obrigatório — JUCE

JUCE não está instalado neste ambiente. Antes de compilar qualquer plugin nativo,
é necessário:

1. Baixar o JUce (framework C++ para áudio) do site oficial ou repositório.
2. Instalar/extrair em local conhecido (ex.: `C:\JUCE` ou variável `JUCE_PATH`).
3. Configurar o CMake para apontar ao JUCE (`JUCE_PATH` ou `CMAKE_PREFIX_PATH`).

Não instalar ferramentas sem documentar a necessidade primeiro.

## Como compilar (template)

Abra um "Developer Command Prompt for VS 2024" (ou execute vcvarsall.bat):

```bat
call "C:\Program Files\Microsoft Visual Studio\18\Enterprise\VC\Auxiliary\Build\vcvarsall.bat" x64

cd E:\M.AI-STUDIO\M.AI-Plugin-Lab
cmake -S . -B build -G "Visual Studio 18 2022" -A x64
cmake --build build --config Release
```

Ajustar o gerador e a arquitetura conforme a instalação real do VS/JUCE.

## Primeiro plugin — M.AI Synth 0.1

Projeto mínimo em `NativePlugins/MAI-Synth`. Estrutura criada; compilação real
pendente da instalação do JUCE.

## Notas

- Nenhum build foi executado ainda (aguardando JUCE).
- Não modificar o M.AI Core durante o build.
