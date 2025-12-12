#ifndef STRINGROW_H
#define STRINGROW_H

#include <iostream>
#include <cstring>

class StringRow {
private:
    char* str; // Pointer to the dynamic string
    size_t maxLength; // Maximum length of the string

public:
    // Constructors
    StringRow(size_t maxLen = 100);
    StringRow(const StringRow& other);
    StringRow(StringRow&& other) noexcept;

    // Destructor
    ~StringRow();

    // Methods to set and get values
    void setString(const char* newStr);
    const char* getString() const;

    // Overloaded operators
    StringRow operator+(const StringRow& other) const; // Concatenation
    StringRow operator-(const char* substring) const; // Remove substring
    bool operator*(const char* substring) const; // Check substring presence
    StringRow& operator=(const StringRow& other); // Copy assignment
    StringRow& operator=(StringRow&& other) noexcept; // Move assignment

    // Stream operators
    friend std::ostream& operator<<(std::ostream& os, const StringRow& stringRow);
    friend std::istream& operator>>(std::istream& is, StringRow& stringRow);
};

#endif // STRINGROW_H