#ifndef BIGINTARRAY_H
#define BIGINTARRAY_H

#include "BigInt.h"
#include <vector>

class BigIntArray {
private:
    std::vector<BigInt> elements;

public:
    // Constructor
    BigIntArray() = default;

    // Method to add a BigInt to the array
    void add(const BigInt& bigInt);

    // Method to sum all BigInt elements in the array
    BigInt sum() const;

    // Method to get the size of the array
    size_t size() const;

    // Overloaded operator for accessing elements
    BigInt& operator[](size_t index);
    const BigInt& operator[](size_t index) const;
};

#endif // BIGINTARRAY_H