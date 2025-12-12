#ifndef BIGINT_H
#define BIGINT_H

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

class BigInt {
private:
    std::vector<int> digits; // Store digits in reverse order
    bool isNegative;

public:
    // Constructors
    BigInt();
    BigInt(const std::string& number);
    BigInt(const BigInt& other);
    BigInt(BigInt&& other) noexcept;

    // Destructor
    ~BigInt();

    // Assignment operators
    BigInt& operator=(const BigInt& other);
    BigInt& operator=(BigInt&& other) noexcept;

    // Arithmetic operations
    BigInt operator+(const BigInt& other) const;
    BigInt operator-(const BigInt& other) const;
    BigInt operator*(const BigInt& other) const;

    // Comparison operators
    bool operator==(const BigInt& other) const;
    bool operator!=(const BigInt& other) const;
    bool operator<(const BigInt& other) const;
    bool operator<=(const BigInt& other) const;
    bool operator>(const BigInt& other) const;
    bool operator>=(const BigInt& other) const;

    // Input/Output operations
    friend std::ostream& operator<<(std::ostream& os, const BigInt& bigInt);
    friend std::istream& operator>>(std::istream& is, BigInt& bigInt);

    // Additional methods
    void normalize();
};

#endif // BIGINT_H