# 📔 Agenda de Contactos Criptografada em C

Este projeto é uma aplicação de consola desenvolvida em **C** que permite gerir uma agenda de contactos de forma segura.  
O sistema utiliza uma **cifra de substituição personalizada** para codificar os dados antes de os guardar no ficheiro `agenda.txt`.

---

## 🚀 Funcionalidades

- 🔐 **Criptografia Manual:** Transforma letras, números e símbolos em caracteres especiais.
- 💾 **Persistência de Dados:** Os contactos são gravados localmente num ficheiro `.txt`.
- 🔓 **Descriptografia Automática:** Ao consultar a agenda, o programa traduz os dados para o formato original em tempo real.
- ✅ **Validação de Entrada:**
  - Bloqueia o uso de acentos nos nomes.
  - Exige que o número de telefone tenha exatamente 13 dígitos.
  - Converte automaticamente nomes para minúsculas.

---

## 🔐 Como Funciona a Cifra?

O programa utiliza um mapeamento de caracteres para esconder a informação. Por exemplo:

- `a` → `*`
- `b` → `4`
- `m` → `u`
- `espaço` → `7`

Isto garante que, se alguém abrir o ficheiro `agenda.txt` manualmente, verá apenas uma sequência de símbolos ilegíveis.

---

## 🛠️ Tecnologias e Requisitos

- **Linguagem:** C  
- **Bibliotecas:**
  - `stdio.h`
  - `stdlib.h`
  - `string.h`
  - `ctype.h`
  - `locale.h`
- **Sistema Operativo:**  
  O código utiliza comandos como `cls` e `color`, sendo otimizado para **Windows**.

---

## 💻 Como Utilizar

### 1. Compilar

    gcc agenda.c -o agenda.exe

### 2. Executar

    ./agenda.exe

---

## 📋 Menu

- **Opção 1:** Registar um novo contacto (Nome e Telefone)  
- **Opção 2:** Listar todos os contactos (já desencriptados)  
- **Opção 3:** Sair do programa  

---

## 📄 Estrutura do Ficheiro

O ficheiro `agenda.txt` armazena os dados em pares de linhas:

    *i*          <-- Nome criptografado
    33988776655  <-- Número criptografado

---

## ⚠️ Observação

Este projeto tem fins educativos e demonstra conceitos básicos de criptografia, manipulação de ficheiros e validação de dados em C.
