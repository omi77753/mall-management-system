# Mall Management System 🏬

A console-based shop management app written in **C++** — add items, manage inventory and print customer bills, with records persisted to a file.

## ✨ Features

- ➕ Add items (name, rate, quantity) to the inventory
- 🧾 Generate and print bills from saved records
- 💾 File-based persistence via `Bill.txt` — records survive between runs
- 🖥️ Simple menu-driven console interface

## 🚀 Run it

```bash
# compile
g++ mallmanagment.cpp -o mall

# run
./mall          # Linux/macOS
mall.exe        # Windows
```

> ⚠️ Note: the code uses `windows.h`, `system("cls")` and `Sleep()`, so it compiles and runs as-is on **Windows**. On Linux/macOS, replace `system("cls")` with `system("clear")` and `Sleep(ms)` with `usleep(ms * 1000)` (plus `#include <unistd.h>`).

## 🗂️ Project structure

```
mall-management-system/
├── mallmanagment.cpp  # entire app: menu, inventory & billing logic
└── Bill.txt           # generated at runtime — item/bill records
```

## 🛠️ Built with

C++ · File I/O (`fstream`)
