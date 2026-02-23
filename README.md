# Mini Shell (Modular Unix Shell in C)

A minimal modular Unix-like shell written in C to understand process management, system calls, and shell architecture.

## 🚀 Features

- Command execution using `fork()` and `execvp()`
- Built-in commands:
  - `cd`
  - `exit`
- Modular architecture
- Custom Makefile build system
- Error handling
- Clean separation of concerns

## 🏗 Project Structure

mini-shell/
│
├── main.c        # Main shell loop
├── parser.c      # Input parsing logic
├── executor.c    # Process execution (fork/exec)
├── builtins.c    # Built-in commands
├── Makefile      # Build configuration
└── README.md

## 🧠 Concepts Implemented

- fork()
- execvp()
- waitpid()
- Process lifecycle
- Parent vs child processes
- Modular C programming
- Makefile-based compilation

## 🛠 Build Instructions

```bash
make
./minishell
make clean
```
🧪 Example Usage
ls
pwd
cd ..
whoami
exit

📌 Author

Prateek Patil
B.Tech Computer Science Engineering
