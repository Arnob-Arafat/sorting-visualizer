✨ Features

Real-time visualization of sorting algorithms using SDL2 rendering
Color-coded bars to highlight comparisons and swaps
Modular architecture — each algorithm is its own translation unit
Custom renderer and utility layer decoupled from algorithm logic
Runs natively on Linux/macOS/Windows (anywhere SDL2 is supported)


🧠 Algorithms Implemented
AlgorithmTime Complexity (Best)Time Complexity (Worst)SpaceBubble SortO(n)O(n²)O(1)Selection SortO(n²)O(n²)O(1)

More algorithms coming soon: Insertion Sort, Merge Sort, Quick Sort, Heap Sort.


🗂️ Project Structure
sorting-visualizer/
├── main.cpp          # Entry point — SDL2 init, event loop, algorithm dispatch
├── algorithms.h      # Algorithm declarations and shared interface
├── bubble.cpp        # Bubble sort implementation with step-by-step rendering
├── selection.cpp     # Selection sort implementation
├── renderer.cpp      # SDL2 rendering logic (draw bars, highlight, clear)
├── renderer.h        # Renderer declarations
├── utils.cpp         # Utility functions (array generation, shuffle, delay)
├── utils.h           # Utility declarations
└── .gitignore        # Ignores compiled binaries (a.out, main, *.o)

🛠️ Prerequisites
Make sure you have the following installed:

C++ compiler with C++17 support (g++ or clang++)
SDL2 development libraries

Install SDL2
Ubuntu / Debian:
bashsudo apt update
sudo apt install libsdl2-dev
macOS (Homebrew):
bashbrew install sdl2
Windows (MSYS2/MinGW):
bashpacman -S mingw-w64-x86_64-SDL2

🚀 Build & Run
bash# Clone the repository
git clone https://github.com/Arnob-Arafat/sorting-visualizer.git
cd sorting-visualizer

# Compile
g++ -std=c++17 main.cpp bubble.cpp selection.cpp renderer.cpp utils.cpp -o sorting-visualizer -lSDL2

# Run
./sorting-visualizer

Windows (MinGW): Replace -o sorting-visualizer with -o sorting-visualizer.exe and add -lmingw32 -lSDL2main before -lSDL2.


🏗️ Architecture
The project separates concerns into three layers:

Algorithm layer (bubble.cpp, selection.cpp, algorithms.h) — Pure sorting logic that calls into the renderer at each step to produce animations.
Renderer layer (renderer.cpp, renderer.h) — Wraps SDL2 draw calls; responsible for clearing the screen, drawing bars, and applying highlight colors for comparisons/swaps.
Utility layer (utils.cpp, utils.h) — Handles array initialization, random shuffling, and frame-rate control.

This separation means adding a new algorithm requires only a new .cpp file implementing the algorithm interface — the renderer and utilities are reused without modification.

🔮 Roadmap

 Bubble Sort
 Selection Sort
 Display swap counters on screen
 CMake build system


🙋 Author
Arnob-Arafat
GitHub
