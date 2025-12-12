#include "Iterator.h"
#include "BigIntArray.h"

Iterator::Iterator(BigIntArray& array) : array(array), index(0) {}

bool Iterator::hasNext() const {
    return index < array.getSize();
}

BigInt& Iterator::next() {
    if (!hasNext()) {
        throw std::out_of_range("No more elements in the iterator");
    }
    return array[index++];
}

void Iterator::reset() {
    index = 0;
}