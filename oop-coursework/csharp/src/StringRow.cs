using System;

public class StringRow
{
    private char[] _data;
    private int _maxLength;

    public StringRow(int maxLength)
    {
        _maxLength = maxLength;
        _data = new char[_maxLength];
    }

    public StringRow(StringRow other)
    {
        _maxLength = other._maxLength;
        _data = new char[_maxLength];
        Array.Copy(other._data, _data, _maxLength);
    }

    public StringRow(StringRow other, bool move)
    {
        if (move)
        {
            _data = other._data;
            _maxLength = other._maxLength;
            other._data = null;
            other._maxLength = 0;
        }
        else
        {
            _maxLength = other._maxLength;
            _data = new char[_maxLength];
            Array.Copy(other._data, _data, _maxLength);
        }
    }

    ~StringRow()
    {
        _data = null;
    }

    public void SetValue(string value)
    {
        if (value.Length > _maxLength)
            throw new ArgumentException("Value exceeds maximum length.");
        Array.Copy(value.ToCharArray(), _data, value.Length);
    }

    public string GetValue()
    {
        return new string(_data).TrimEnd('\0');
    }

    public static StringRow operator +(StringRow a, StringRow b)
    {
        StringRow result = new StringRow(a._maxLength + b._maxLength);
        result.SetValue(a.GetValue() + b.GetValue());
        return result;
    }

    public static StringRow operator -(StringRow a, string substring)
    {
        string result = a.GetValue().Replace(substring, string.Empty);
        StringRow newRow = new StringRow(a._maxLength);
        newRow.SetValue(result);
        return newRow;
    }

    public static bool operator *(StringRow a, string substring)
    {
        return a.GetValue().Contains(substring);
    }

    public static StringRow operator =(StringRow a, StringRow b)
    {
        if (a != null)
        {
            a.SetValue(b.GetValue());
        }
        return a;
    }

    public static implicit operator string(StringRow a)
    {
        return a.GetValue();
    }

    public override string ToString()
    {
        return GetValue();
    }
}