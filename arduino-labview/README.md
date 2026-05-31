# 🔗 Arduino + LabVIEW — Projetos Integrados

Projetos que integram **Arduino** e **LabVIEW** através de comunicação serial (UART), desenvolvidos na disciplina de Programação Aplicada (2019).

## 📁 Estrutura

```
arduino-labview/
├── exemplo01/                 # Leitura serial básica
│   ├── Exemplo01.ino
│   ├── Exemplo01.vi
│   ├── Configura_serial.vi
│   └── Separa String.vi
│
├── exemplo02/                 # Comunicação serial (variação)
│   ├── Exemplo02.ino
│   ├── Exemplo02.vi
│   ├── Configura_serial.vi
│   └── Separa String.vi
│
├── exemplo03/                 # Projeto a desenvolver
│   ├── Exemplo03.ino
│   ├── Exemplo03 - A FAZER.vi
│   ├── Configura_serial.vi
│   └── Separa String.vi
│
├── exemplo04/
│   └── Exemplo04.ino
│
├── camera-cor/                # Identificação de cores com câmera
│   ├── Exemplo Camera 2019.vi
│   ├── SUB_VI - Camera 2019.vi
│   └── *.png                  # Amostras de cores (vermelho, azul, verde...)
│
└── labarduino/                # Trabalhos integrados Arduino + LabVIEW
    ├── trabalho01/            # Trabalho 01 com apresentação
    ├── trabalho02/            # Trabalho 02 — LDR e distância
    ├── trabalho03/            # Trabalho 03 — Identificação de cores
    └── rec/                   # Recuperação
```

## 🛠️ Tecnologias

- **Arduino** — C/C++ (`.ino`)
- **LabVIEW** — Linguagem G (`.vi`)
- **Comunicação:** Serial (UART) via porta COM

## 📌 Como Funciona

```
[Arduino] --> (Serial/USB) --> [LabVIEW]
  Lê sensores               Processa e exibe
  Envia dados               os dados no painel
```

O Arduino coleta dados dos sensores e os envia pela porta serial. O LabVIEW recebe, interpreta e exibe as informações em painéis visuais.

Os VIs `Configura_serial.vi` e `Separa String.vi` são módulos auxiliares usados em todos os projetos para configurar a porta serial e separar os dados recebidos.

## 📌 Tópicos Abordados

- Comunicação serial UART
- Leitura de sensores (LDR, ultrassônico)
- Identificação de cores via câmera
- Painéis de controle em LabVIEW
- Sub-VIs reutilizáveis

## ⚠️ Requisitos

- **Arduino IDE** para compilar e gravar os `.ino`
- **LabVIEW 2018+** para abrir os `.vi`
- Ajustar a porta COM no VI conforme o computador utilizado

## 📅 Período

**Ano:** 2019 — Escola Salesiana São José
