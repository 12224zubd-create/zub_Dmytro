# C++ Implementation of the OOP Coursework

This project consists of two implementations of a coursework assignment focused on Object-Oriented Programming (OOP) principles. The implementations are provided in both C++ and C#.

## C++ Implementation

### Overview
The C++ implementation includes classes for handling dynamic strings, large integers, and arrays of large integers. The project demonstrates various OOP concepts such as encapsulation, inheritance, and polymorphism.

### File Structure
- **src/**
  - **main.cpp**: Entry point of the C++ application. Demonstrates the functionality of the defined classes.
  - **StringRow.h / StringRow.cpp**: Defines and implements the `StringRow` class for dynamic string manipulation.
  - **BigInt.h / BigInt.cpp**: Defines and implements the `BigInt` class for representing large integers.
  - **BigIntArray.h / BigIntArray.cpp**: Defines and implements the `BigIntArray` class for managing an array of `BigInt` objects.
  - **Iterator.h / Iterator.cpp**: Defines and implements an iterator for traversing the `BigIntArray`.

### Compilation and Execution
To compile the C++ code, use a C++ compiler (e.g., g++) and run the following commands in the terminal:

```bash
g++ -o main src/main.cpp src/StringRow.cpp src/BigInt.cpp src/BigIntArray.cpp src/Iterator.cpp
./main
```

### Input Data
The input data for the program can be found in the `data/input.txt` file. This file is used to initialize objects or perform operations within the program.

### Additional Notes
- Ensure that you have the necessary permissions to read the input file.
- The project is designed to demonstrate the principles of OOP and may be extended with additional features as needed.

## C# Implementation

For the C# implementation, refer to the `csharp/README.md` file, which contains similar documentation tailored for the C# version of the project. 

## Conclusion
This project serves as a comprehensive example of OOP concepts applied in both C++ and C#. It is designed for educational purposes and can be used as a foundation for further exploration of object-oriented programming techniques.