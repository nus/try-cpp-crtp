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

From the project root directory, execute after build:

```sh
bash benchmark.sh
```

The script will:
- Show your OS and CPU information.
- Run each executable with a large iteration count and increment value.
- Output a Markdown table summarizing the elapsed time for each optimization level and implementation.

The output table will look like:

```
Benchmarking CRTP and Virtual executables with 1234567890 iterations and increment 3

System Information:
Linux codespaces-dfbce7 6.8.0-1030-azure #35~22.04.1-Ubuntu SMP Mon May 26 18:08:30 UTC 2025 x86_64 x86_64 x86_64 GNU/Linux

CPU Information:
Architecture:                         x86_64
CPU(s):                               2
On-line CPU(s) list:                  0,1
Model name:                           AMD EPYC 7763 64-Core Processor
Thread(s) per core:                   2
Core(s) per socket:                   1
Socket(s):                            1
NUMA node0 CPU(s):                    0,1

| Compiler Option | Virtual (sec) | CRTP (sec) | Virtual Size (B) | CRTP Size (B) |
|-----------------|---------------|------------|------------------|---------------|
| O0              | 3.57          | 5.22       | 17520            | 16784         |
| O1              | 2.04          | 0.41       | 16904            | 16328         |
| O2              | 0.60          | 0.00       | 17096            | 16520         |
| O3              | 0.59          | 0.00       | 17040            | 16464         |
```

## Assembly view

You can view and compare the generated assembly for each source file using [Compiler Explorer (godbolt.org)](https://godbolt.org/):
