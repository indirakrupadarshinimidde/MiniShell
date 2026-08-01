# MiniShell

## Overview

**MiniShell** is a lightweight Unix/Linux shell developed in **C** that mimics the basic functionality of a Linux terminal. The project provides a command-line interface that accepts user commands, executes built-in and external commands, supports process management, and handles Unix signals.

This project demonstrates concepts such as Linux system programming, process creation, signal handling, and command execution.

---

## Features

* Custom shell prompt (PS1)
* Execute external Linux commands
* Built-in commands
* Foreground process execution
* Background process execution (`&`)
* Signal handling (`Ctrl+C`, `Ctrl+Z`)
* Process management using `fork()` and `wait()`
* Support for multiple commands
* Job control
* Command parsing and tokenization
* Error handling

---

## Technologies Used

* **Language:** C
* **Operating System:** Linux
* **Concepts:** Linux System Programming
* **Compiler:** GCC
* **Libraries:** POSIX System Calls

---

## Project Structure

```text
MiniShell/
├── main.c
├── scan_input.c
├── execute_internal_commands.c
├── execute_external_commands.c
├── signal_handler.c
├── get_command.c
├── check_command_type.c
├── header.h
├── makefile
└── README.md
```

---

## Build

Compile using the Makefile:

```bash
make
```

Or compile manually:

```bash
gcc *.c -o minishell
```

---

## Run

```bash
./minishell
```

---

## Supported Commands

### Built-in Commands

* `cd`
* `pwd`
* `echo`
* `exit`
* `jobs`
* `fg`
* `bg`

### External Commands

Examples:

```bash
ls
pwd
date
cat file.txt
mkdir test
rm file.txt
```

---

## Example Execution

```text
MiniShell:~$ pwd
/home/user

MiniShell:~$ ls
main.c
header.h
makefile

MiniShell:~$ sleep 10 &
[1] 2456

MiniShell:~$ jobs
[1]+ Running sleep 10 &

MiniShell:~$ fg
sleep 10

MiniShell:~$ exit
```

---

## System Calls Used

* fork()
* execvp()
* wait()
* waitpid()
* signal()
* kill()
* getcwd()
* chdir()

---

## Learning Outcomes

This project helped in understanding:

* Linux Process Management
* Process Creation using `fork()`
* Command Execution using the `exec` family
* Signal Handling
* Job Control
* Parent-Child Process Communication
* Parsing User Input
* Linux System Calls
* Error Handling

---

## Future Enhancements

* Command History
* Auto Completion
* Pipes (`|`)
* Input/Output Redirection (`<`, `>`, `>>`)
* Environment Variable Expansion
* Alias Support

---

## Author

**Indira Krupa Darshini Midde**

* Electronics and Communication Engineering (ECE)
* Interests: Embedded Systems, Linux System Programming, Computer Networks, Embedded C

---

## License

This project is intended for educational and learning purposes.
