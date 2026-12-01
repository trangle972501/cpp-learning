# Setup C++ environment on MacOS, using VSCode + Clang + Code Runner

## Installation
- VSCode: Code editor
- Clang: C++ Compiler on MacOS
- C/C++ Extension: Support IntelliSense, debugging

### Step 1: Install Xcode Command Line Tools
    1. Open Terminal and run `xcode-select --install`
    2. Check complier `clang++ --version`
    3. Check debugger `lldb --version`

### Step 2: Install Extensions on VSCode
    - C/C++
    - Code Runner

### Step 3: Complie an Run C++ by Terminal
Open Terminal in VS Code: `Control + ~`
1. Complie `clang++ -std=c++17 -Wall -Wextra -g main.cpp -o main`
    - `clang++`: C++ Compiler
    - `-std=c++17`: Using C++17 Standard
    - `-Wall -Wextra`: Show warning message
    - `-g`: Debug information
    - `main.cpp`: File source code
    - `-o main`: Create executable with name is main`
2. Run `./main`

### Step 4: Run C++ code by Code Runner
- Flow the introductions of installed Code Runner

### Step 5: Debug C++ in VSCode
1. Instal `CodeLLDB` extension
2. Tạo Breakpoint
3. Create launch.json in `.vscode/launch.json`
```{
    "version": "0.2.0",
    "configurations": [
        {
            "name": "Debug C++",
            "type": "lldb",
            "request": "launch",
            "program": "${workspaceFolder}/main",
            "args": [],
            "cwd": "${workspaceFolder}",
            "stopOnEntry": false
        }
    ]
}
```
Note: Run compile `clang++ -std=c++17 -g main.cpp -o main` before dubugging