#ifndef ITERATOR_H
#define ITERATOR_H

#include "BigIntArray.h"

class Iterator {
private:
    BigIntArray& array;
    size_t currentIndex;

public:
    // Constructor
    Iterator(BigIntArray& arr) : array(arr), currentIndex(0) {}

    // Reset the iterator to the beginning
    void reset() {
        currentIndex = 0;
    }

    // Move to the next element
    bool next() {
        if (currentIndex < array.size()) {
            currentIndex++;
            return true;
        }
        return false;
    }

    // Get the current element
    BigInt& current() {
        return array[currentIndex];
    }

    // Check if the iterator has reached the end
    bool isEnd() const {
        return currentIndex >= array.size();
    }
};

#endif // ITERATOR_H