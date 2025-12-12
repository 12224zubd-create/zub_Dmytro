using System;
using System.Collections.Generic;

public class Iterator<T>
{
    private List<T> _collection;
    private int _currentIndex;

    public Iterator(List<T> collection)
    {
        _collection = collection;
        _currentIndex = 0;
    }

    public bool HasNext()
    {
        return _currentIndex < _collection.Count;
    }

    public T Next()
    {
        if (!HasNext())
        {
            throw new InvalidOperationException("No more elements in the collection.");
        }
        return _collection[_currentIndex++];
    }

    public void Reset()
    {
        _currentIndex = 0;
    }
}