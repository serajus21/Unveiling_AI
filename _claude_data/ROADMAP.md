# Unveiling_AI — Roadmap

Tick `[x]` only when an item is genuinely understood **and** implemented, not merely read.
Detailed goals and rules live in the project instructions; this file is the checklist.

---

## Stage 1 — The C

### 1.1 The build pipeline
- [ ] Preprocessing (`gcc -E`): `#include`, macros, conditional compilation
- [ ] Compilation to assembly (`gcc -S`): reading basic x86-64
- [ ] Assembling to object files (`gcc -c`); symbols (`nm`, `objdump`)
- [ ] Linking, static and dynamic: how `printf` is found
- [ ] Loading: the ELF format, `_start`, what runs before and after `main`
- [ ] **Project:** trace `test.c` through every stage

### 1.2 Data representation
- [ ] Binary and hexadecimal; bits, bytes, words
- [ ] Unsigned and two's-complement integers; overflow
- [ ] Integer types and sizes, `<stdint.h>`; implicit conversions and promotions
- [ ] Endianness
- [ ] Bitwise operators and masks

### 1.3 Memory and pointers
- [ ] Layout of a process: text, data, BSS, heap, stack
- [ ] The call stack: frames, arguments, return addresses (observed in `gdb`)
- [ ] Pointer arithmetic; arrays versus pointers
- [ ] Pointers to pointers; `const` correctness
- [ ] Function pointers and callbacks
- [ ] Structs, alignment and padding; unions; enums

### 1.4 Dynamic memory
- [ ] `malloc`, `calloc`, `realloc`, `free`; who owns a block
- [ ] How the allocator obtains memory from the kernel (`brk`, `mmap`)
- [ ] Bugs: leaks, double free, use-after-free, out-of-bounds access
- [ ] **Project:** arena allocator, then free-list allocator
- [ ] **Project:** dynamic array
- [ ] **Project:** hash table

### 1.5 Programs of many files
- [ ] Headers and include guards; declaration versus definition
- [ ] `static`, `extern`; linkage, scope, storage duration
- [ ] `make` and Makefiles
- [ ] Static libraries (`ar`)

### 1.6 Tools
- [ ] `git` basics
- [ ] `gdb`: breakpoints, stepping, inspecting memory and registers
- [ ] AddressSanitizer (`-fsanitize=address`) and `valgrind`
- [ ] `objdump`, `nm`, `strace`

### 1.7 Systems programming on Linux
- [ ] File descriptors; `open`, `read`, `write`, `close`; `errno`
- [ ] Buffered (`stdio`) versus unbuffered I/O
- [ ] File metadata (`stat`); directories (`opendir`/`readdir`, `getdents64`)
- [ ] Command-line arguments (`argc`, `argv`) and option parsing
- [ ] Processes: `fork`, `exec`, `wait`; exit status
- [ ] **Projects:** `cat`, `wc`, `touch`, `cp`, `rm`, `ls` (with `-a`, `-l`)

### 1.8 Bare-metal AVR (ATmega328P)
- [ ] Toolchain on Fedora: `avr-gcc`, `avr-libc`, `avrdude`
- [ ] Reading the datasheet
- [ ] Registers and memory-mapped I/O: `DDRx`, `PORTx`, `PINx`
- [ ] **Project:** blink with a busy-wait delay
- [ ] Timers/counters; **project:** timer-driven blink
- [ ] Interrupts and `volatile`; **project:** interrupt-driven blink
- [ ] **Project:** UART serial output

---

## Stage 2 — Mathematics with C

### 2.1 Integer arithmetic
- [ ] Binary addition and carry (link to adder circuits)
- [ ] Shift-and-add multiplication
- [ ] Binary long division; quotient and remainder
- [ ] Overflow detection

### 2.2 Real numbers on a machine
- [ ] Fixed-point arithmetic
- [ ] IEEE 754: sign, exponent, mantissa; inspecting the bits
- [ ] Rounding, machine epsilon, catastrophic cancellation; numerical stability

### 2.3 Elementary functions
- [ ] `sqrt` by Newton's method
- [ ] `exp` by series with range reduction
- [ ] `log`
- [ ] `sin` / `cos` (optional)
- [ ] Testing against `math.h`; measuring error

### 2.4 Linear algebra
- [ ] Vectors; the dot product and its geometric meaning
- [ ] Matrices in memory (row-major); matrix–vector and matrix–matrix products
- [ ] Transpose; identity
- [ ] Performance: cache, loop order, timing measurements

### 2.5 Calculus
- [ ] The derivative as a rate of change; intuition for limits
- [ ] Numerical differentiation (finite differences) and its error
- [ ] Partial derivatives; the gradient
- [ ] The chain rule, by hand and in code
- [ ] Gradient descent on a simple function

### 2.6 Probability and statistics
- [ ] A random-number generator of my own (e.g. xorshift); uniform to normal
- [ ] Mean, variance, expectation
- [ ] Probability distributions; log-probabilities
- [ ] Softmax (the numerically stable version)
- [ ] Cross-entropy
- [ ] **Deliverable:** my own maths library, with tests

---

## Stage 3 — AI from Scratch

### 3.1 Linear regression
- [ ] Model, loss (mean squared error), gradient derived on paper
- [ ] Gradient descent in C; gradient check passes

### 3.2 Classification
- [ ] Logistic regression: sigmoid, cross-entropy loss
- [ ] Perceptron; why a single layer cannot solve XOR

### 3.3 Multi-layer network
- [ ] Forward pass; activation functions
- [ ] Backpropagation derived by hand
- [ ] **Project:** network that solves XOR; gradient check passes

### 3.4 Automatic differentiation
- [ ] Computation graph; forward and backward passes
- [ ] **Project:** my own autodiff engine in C; its memory management

### 3.5 MNIST
- [ ] Reading the IDX dataset files myself
- [ ] Training, validation, accuracy; overfitting
- [ ] **Project:** digit classifier

### 3.6 Language models
- [ ] Preparing a text corpus; character vocabulary
- [ ] Bigram counting model; sampling from it
- [ ] Neural model with embeddings
- [ ] Self-attention worked by hand on a tiny example
- [ ] Transformer block: attention, feed-forward, layer normalisation, residuals
- [ ] **Project:** train a small transformer; loss curves; train/validation split

### 3.7 Tokens and generation
- [ ] Byte-pair encoding tokenizer
- [ ] Sampling with temperature (and top-k)
- [ ] Saving and loading weights in my own binary format

### 3.8 Optional: AI on the ESP32
- [ ] Export trained weights; inference-only C code
- [ ] Fit within ESP32 memory; measure speed

### Finishing line
- [ ] A transformer trained from random weights on my laptop generates coherent character-level text; every line is mine; I can derive every gradient on paper.
