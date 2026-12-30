# Calculadora Iniciante

Uma calculadora de linha de comando (CLI) escrita em C++.

O projeto oferece operações matemáticas básicas e algumas operações
adicionais, com pacotes prontos para diferentes distribuições Linux.

## Funcionalidades

- **Adição** (`+`)
- **Subtração** (`-`)
- **Multiplicação** (`*` ou `x`)
- **Divisão** (`/`)
- **Potenciação** (`^`)
- **Raiz quadrada** (`r`)

## Instalação

Baixe o pacote correspondente à sua distribuição na página de
[Releases](https://github.com/arthurvictorrodrigues38-create/calculadora-iniciante/releases).

### Debian e Ubuntu

Arquitetura: **ARM64**

```bash
sudo apt install ./calculadora-iniciante_1.0_arm64.deb
```

### Arch Linux

Arquitetura: **AArch64**

```bash
sudo pacman -U calculadora-iniciante-1.0-1-aarch64.pkg.tar.xz
```

### Fedora

Arquitetura: **AArch64**

```bash
sudo dnf install ./calculadora-iniciante-1.0-1.aarch64.rpm
```

### Alpine Linux

Versão: **Alpine Linux 3.25 ou superior**  
Arquitetura: **AArch64**

Baixe `calculadora-iniciante-1.0-r1.apk` na página de
[Releases](https://github.com/arthurvictorrodrigues38-create/calculadora-iniciante/releases).

Instale o pacote:

```bash
apk add --allow-untrusted ./calculadora-iniciante-1.0-r1.apk
```

O parâmetro `--allow-untrusted` é necessário porque a chave de assinatura
usada na compilação ainda não está cadastrada no sistema.

## Como executar

Depois de instalar, execute:

```bash
calculadora
```

## Compilação manual

### Requisitos

- Compilador C++ (`g++`)
- GNU Make

Clone o repositório e entre na pasta do projeto:

```bash
git clone https://github.com/arthurvictorrodrigues38-create/calculadora-iniciante.git
cd calculadora-iniciante
```

Compile e execute:

```bash
make
./build/calculadora
```

## Licença

Este projeto é distribuído sob a licença MIT. Consulte o arquivo
[LICENSE](LICENSE).
