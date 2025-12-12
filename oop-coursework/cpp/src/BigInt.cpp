#include "BigInt.h"
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

BigInt::BigInt() : value("0") {}

BigInt::BigInt(const std::string& val) : value(val) {
    // Remove leading zeros
    value.erase(0, std::min(value.find_first_not_of('0'), value.size() - 1));
}

BigInt::BigInt(const BigInt& other) : value(other.value) {}

BigInt::BigInt(BigInt&& other) noexcept : value(std::move(other.value)) {}

BigInt::~BigInt() {}

BigInt& BigInt::operator=(const BigInt& other) {
    if (this != &other) {
        value = other.value;
    }
    return *this;
}

BigInt& BigInt::operator=(BigInt&& other) noexcept {
    if (this != &other) {
        value = std::move(other.value);
    }
    return *this;
}

std::ostream& operator<<(std::ostream& os, const BigInt& bigInt) {
    os << bigInt.value;
    return os;
}

std::istream& operator>>(std::istream& is, BigInt& bigInt) {
    is >> bigInt.value;
    // Remove leading zeros
    bigInt.value.erase(0, std::min(bigInt.value.find_first_not_of('0'), bigInt.value.size() - 1));
    return is;
}

BigInt BigInt::operator+(const BigInt& other) const {
    // Implement addition logic for BigInt
    std::string num1 = this->value;
    std::string num2 = other.value;
    std::string result;
    
    // Ensure num1 is the longer one
    if (num1.length() < num2.length()) {
        std::swap(num1, num2);
    }

    int carry = 0;
    int n1 = num1.length();
    int n2 = num2.length();
    
    // Add from the end
    for (int i = 0; i < n1; i++) {
        int digit1 = num1[n1 - 1 - i] - '0';
        int digit2 = (i < n2) ? num2[n2 - 1 - i] - '0' : 0;
        int sum = digit1 + digit2 + carry;
        result.push_back((sum % 10) + '0');
        carry = sum / 10;
    }
    
    if (carry) {
        result.push_back(carry + '0');
    }
    
    std::reverse(result.begin(), result.end());
    return BigInt(result);
}

bool BigInt::operator<(const BigInt& other) const {
    // Implement comparison logic for BigInt
    if (this->value.length() != other.value.length()) {
        return this->value.length() < other.value.length();
    }
    return this->value < other.value;
}

bool BigInt::operator>(const BigInt& other) const {
    return other < *this;
}

bool BigInt::operator==(const BigInt& other) const {
    return this->value == other.value;
}

// Additional methods for subtraction, multiplication, etc. can be implemented similarly.