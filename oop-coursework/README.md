# OOP Coursework

This project implements an object-oriented programming coursework that includes both C++ and C# implementations of a system for handling strings and large integers.

## Project Structure

The project is organized into two main directories: `cpp` and `csharp`, each containing their respective source files, data files, and README documentation.

### C++ Implementation (`cpp`)

- **src/**: Contains the source code files.
  - `main.cpp`: Entry point of the C++ application.
  - `StringRow.h` / `StringRow.cpp`: Class for dynamic string manipulation.
  - `BigInt.h` / `BigInt.cpp`: Class for handling large integers.
  - `BigIntArray.h` / `BigIntArray.cpp`: Class for an array of BigInt objects.
  - `Iterator.h` / `Iterator.cpp`: Class for iterating over BigIntArray.
  
- **data/**: Contains input data files.
  - `input.txt`: Input data for the C++ program.

- **README.md**: Documentation specific to the C++ implementation.

### C# Implementation (`csharp`)

- **src/**: Contains the source code files.
  - `Program.cs`: Entry point of the C# application.
  - `StringRow.cs`: Class for string manipulation in C#.
  - `BigInt.cs`: Class for handling large integers in C#.
  - `BigIntArray.cs`: Class for an array of BigInt objects in C#.
  - `Iterator.cs`: Class for iterating over BigIntArray in C#.
  - `MainForm.cs`: Main form for the WinForms application.
  
- **data/**: Contains input data files.
  - `input.txt`: Input data for the C# program.

- **README.md**: Documentation specific to the C# implementation.

## Building and Running

### C++ Version

1. Navigate to the `cpp/src` directory.
2. Compile the code using a C++ compiler (e.g., g++).
   ```
   g++ main.cpp StringRow.cpp BigInt.cpp BigIntArray.cpp Iterator.cpp -o program
   ```
3. Run the compiled program.
   ```
   ./program
   ```

### C# Version

1. Open the `csharp/src` directory in a C# IDE (e.g., Visual Studio).
2. Build the solution.
3. Run the application.

## Features

- Dynamic string manipulation with the `StringRow` class.
- Handling of large integers with the `BigInt` class.
- Array of large integers with the `BigIntArray` class.
- Iteration over large integer arrays using the `Iterator` class.
- Both console and WinForms applications demonstrating the functionality.

## License

This project is for educational purposes and is not intended for commercial use.