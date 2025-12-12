#include <iostream>
#include "StringRow.h"
#include "BigInt.h"
#include "BigIntArray.h"
#include "Iterator.h"

int main() {
    // Demonstrate StringRow functionality
    StringRow str1("Hello");
    StringRow str2(" World");
    StringRow str3 = str1 + str2; // Concatenation
    std::cout << "Concatenated String: " << str3 << std::endl;

    str3.removeSubstring(" World"); // Remove substring
    std::cout << "After removing substring: " << str3 << std::endl;

    // Demonstrate BigInt functionality
    BigInt bigInt1("123456789012345678901234567890");
    BigInt bigInt2("987654321098765432109876543210");
    BigInt bigIntSum = bigInt1 + bigInt2; // Addition
    std::cout << "Sum of BigInts: " << bigIntSum << std::endl;

    // Demonstrate BigIntArray functionality
    BigIntArray bigIntArray;
    bigIntArray.add(bigInt1);
    bigIntArray.add(bigInt2);
    BigInt totalSum = bigIntArray.sum(); // Sum of array elements
    std::cout << "Total Sum of BigIntArray: " << totalSum << std::endl;

    // Demonstrate Iterator functionality
    Iterator<BigInt> it(bigIntArray);
    std::cout << "Iterating over BigIntArray: ";
    while (it.hasNext()) {
        std::cout << it.next() << " ";
    }
    std::cout << std::endl;

    return 0;
}