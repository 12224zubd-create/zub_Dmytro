#include "BigIntArray.h"
#include "BigInt.h"
#include <vector>

BigIntArray::BigIntArray() : size(0), capacity(10) {
    array = new BigInt[capacity];
}

BigIntArray::~BigIntArray() {
    delete[] array;
}

void BigIntArray::add(const BigInt& bigInt) {
    if (size >= capacity) {
        resize();
    }
    array[size++] = bigInt;
}

void BigIntArray::resize() {
    capacity *= 2;
    BigInt* newArray = new BigInt[capacity];
    for (size_t i = 0; i < size; ++i) {
        newArray[i] = array[i];
    }
    delete[] array;
    array = newArray;
}

BigInt BigIntArray::sum() const {
    BigInt total;
    for (size_t i = 0; i < size; ++i) {
        total = total + array[i];
    }
    return total;
}

size_t BigIntArray::getSize() const {
    return size;
}

BigInt& BigIntArray::operator[](size_t index) {
    return array[index];
}

const BigInt& BigIntArray::operator[](size_t index) const {
    return array[index];
}