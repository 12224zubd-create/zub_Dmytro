# C# Implementation of Large Number Handling and String Manipulation

This project implements a system for handling large integers and string manipulation in both C++ and C#. The C# version utilizes WinForms for user interaction.

## Project Structure

- **csharp/src/**: Contains the source code for the C# implementation.
  - **Program.cs**: Entry point of the C# application.
  - **StringRow.cs**: Class for dynamic string manipulation.
  - **BigInt.cs**: Class for representing large integers.
  - **BigIntArray.cs**: Class for managing an array of BigInt objects.
  - **Iterator.cs**: Class for iterating over BigIntArray.
  - **MainForm.cs**: Main form for the WinForms application.

- **csharp/data/**: Contains input data files for the C# application.

## Features

1. **String Manipulation**: The `StringRow` class allows for dynamic string creation, concatenation, and substring operations.
2. **Large Integer Handling**: The `BigInt` class supports arithmetic operations and comparisons for integers larger than standard data types.
3. **Array of Big Integers**: The `BigIntArray` class manages collections of `BigInt` objects and provides methods for summing their values.
4. **Iteration Support**: The `Iterator` class enables traversal through the `BigIntArray`.
5. **WinForms Interface**: The application provides a graphical user interface for user interactions.

## Usage

To run the C# application, open the solution in a compatible IDE, build the project, and execute the `Program.cs` file. The WinForms interface will allow you to interact with the string and large integer functionalities.

## Input Data

Input data for the application can be found in the `csharp/data/input.txt` file. This file can be modified to test different scenarios.

## Conclusion

This project demonstrates the principles of object-oriented programming through the implementation of classes for string manipulation and large number handling, showcasing both C++ and C# capabilities.