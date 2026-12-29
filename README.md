# Project Euler 🔢

## 📝 Descrição
Minhas resoluções em C dos problemas do [Project Euler](https://projecteuler.net/). Cada problema fica em uma pasta `Problem_XX`.

## ⚙️ Instalação

1. Clonar o repositório
   ```bash
   git clone https://github.com/lucasamtaylor01/EulerProject.git
   cd EulerProject
   ```
2. Instalar um compilador C (por exemplo, o `gcc`)

   **Linux (Debian/Ubuntu):**
   ```bash
   sudo apt install gcc
   ```
   **macOS:**
   ```bash
   xcode-select --install
   ```
   **Windows:** instale o [MSYS2](https://www.msys2.org/) ou use o WSL.

3. Compilar e executar um problema
   ```bash
   cd Problem_01
   gcc problem_01.c -o problem_01
   ./problem_01
   ```

   Nos problemas com mais de um arquivo (como o `Problem_04`), compile todos os `.c` juntos:
   ```bash
   cd Problem_04
   gcc problem_04.c problem_04_functions.c -o problem_04
   ./problem_04
   ```