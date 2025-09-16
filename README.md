# CRTP vs Virtual Benchmark

## What is this repository

This repository demonstrates and benchmarks the difference in performance between C++ Curiously Recurring Template Pattern (CRTP) and traditional virtual function calls. It contains two simple implementations (`crtp.cpp` and `virtual.cpp`) that increment a counter using either CRTP or virtual inheritance.

## How to build and run

1. **Clone the repository**  
   ```sh
   git clone <your-repo-url>
   cd try-cpp-crtp
   ```

2. **Build with CMake**  
   ```sh
   mkdir build
   cd build
   cmake ..
   make
   ```

3. **Run the executables**  
   ```sh
   ./crtp <limit> <increment>
   ./virtual <limit> <increment>
   ```
   - `<limit>`: Number of iterations (default: 1000000)
   - `<increment>`: Increment value per iteration (default: 1)

## How to measure the execution time

You can use the `time` command in Linux to measure the speed:

```sh
time ./crtp 100000000 1
time ./virtual 100000000 1
```

This will display the real execution time for each implementation.

## Assembly view

You can view and compare the generated assembly for each source file using [Compiler Explorer (godbolt.org)](https://godbolt.org/):
