#include "StringRow.h"
#include <cstring>
#include <iostream>

StringRow::StringRow(const char* str) {
    maxLength = strlen(str);
    data = new char[maxLength + 1];
    strcpy(data, str);
}

StringRow::StringRow(const StringRow& other) {
    maxLength = other.maxLength;
    data = new char[maxLength + 1];
    strcpy(data, other.data);
}

StringRow::StringRow(StringRow&& other) noexcept {
    data = other.data;
    maxLength = other.maxLength;
    other.data = nullptr;
    other.maxLength = 0;
}

StringRow::~StringRow() {
    delete[] data;
}

void StringRow::setString(const char* str) {
    delete[] data;
    maxLength = strlen(str);
    data = new char[maxLength + 1];
    strcpy(data, str);
}

const char* StringRow::getString() const {
    return data;
}

StringRow StringRow::operator+(const StringRow& other) const {
    StringRow result;
    result.maxLength = maxLength + other.maxLength;
    result.data = new char[result.maxLength + 1];
    strcpy(result.data, data);
    strcat(result.data, other.data);
    return result;
}

StringRow& StringRow::operator=(const StringRow& other) {
    if (this != &other) {
        delete[] data;
        maxLength = other.maxLength;
        data = new char[maxLength + 1];
        strcpy(data, other.data);
    }
    return *this;
}

StringRow& StringRow::operator=(StringRow&& other) noexcept {
    if (this != &other) {
        delete[] data;
        data = other.data;
        maxLength = other.maxLength;
        other.data = nullptr;
        other.maxLength = 0;
    }
    return *this;
}

StringRow StringRow::operator-(const char* substring) const {
    StringRow result(data);
    char* pos = strstr(result.data, substring);
    if (pos) {
        size_t len = strlen(substring);
        memmove(pos, pos + len, strlen(pos + len) + 1);
    }
    return result;
}

bool StringRow::operator*(const char* substring) const {
    return strstr(data, substring) != nullptr;
}

std::ostream& operator<<(std::ostream& os, const StringRow& strRow) {
    os << strRow.getString();
    return os;
}

std::istream& operator>>(std::istream& is, StringRow& strRow) {
    char buffer[1024];
    is >> buffer;
    strRow.setString(buffer);
    return is;
}