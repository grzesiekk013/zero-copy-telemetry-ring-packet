# Zero Copy Telemetry Ring Packet - C++ Sandbox

A simple playground built to refresh memory, test, and master memory management, pointers and references.

## My Cheat Scheet

### Pointers and References
* 'int x' - value
* 'int* ptr' - address
* 'int& ref' - value, a nickame/alias

### The Lockpicks
* '&x' - address - forces a variable to reveal its exact address
* '*ptr' - value - tells the program to look at the address held by the pointer and grab/modify whats inside

### Expert Level 'int*&'
* Reference to a pointer - a nickame for the signpost itself

```cpp
// example
int x = 0; int y = 1;
int* p1 = &x;
int* p2 = &y;
int*& p3 = p1;
p1 = p2;
// pointers p1 and p2 points the same address as y

```

---

## Project Features

This project simulates a basic circular buffer for telemetry data

* **Memory Management** Clean dynamic array allocation 'new[]' and safe cleanup 'delete[]' and resseting to 'nullptr'

## How To Run

You can compile and run  this project using any standard 'g++' compiler:
```bash
g++ main.cpp -o sandbox
./sandbox
```