# Minitalk - Inter-Process Communication

![42 Project](https://img.shields.io/badge/42-Project-blue)
![Language](https://img.shields.io/badge/Language-C-brightgreen)

## 📖 About

**Minitalk** is a 42 Paris project that implements a client-server communication system using UNIX signals. The client sends strings to the server by encoding them bit-by-bit using `SIGUSR1` and `SIGUSR2`.

## 🎯 Features

- Client-server architecture using UNIX signals
- Bit-by-bit data transmission
- Signal handling with `SIGUSR1` and `SIGUSR2`
- Reliable message delivery between processes

## 🛠️ Tech Stack

- **Language:** C
- **System Calls:** `signal()`, `sigaction()`, `kill()`, `getpid()`
- **Concepts:** Inter-process communication (IPC), signal handling

## 🚀 Installation & Usage

Clone the repository:
git clone https://github.com/Allouche99/minitalk.git
cd minitalk

Compile:
make

Run the server (in one terminal):
./server

Run the client (in another terminal):
./client [server_PID] "Your message here"

Example:
./client 12345 "Hello from minitalk!"

## 📚 What I Learned

- UNIX signals and signal handling mechanisms
- Inter-process communication (IPC)
- Bitwise operations for data encoding
- Process synchronization and timing

## 📫 Contact

**Yassir Allouche**
Email: yassirallouch@gmail.com
LinkedIn: https://www.linkedin.com/in/yassir-allouche-05b556306/

---

*Project completed as part of the 42 Paris curriculum*
