using System;
using System.Numerics;

public class BigInt
{
    private BigInteger value;

    public BigInt(string number)
    {
        value = BigInteger.Parse(number);
    }

    public BigInt(BigInteger number)
    {
        value = number;
    }

    public static BigInt operator +(BigInt a, BigInt b)
    {
        return new BigInt(a.value + b.value);
    }

    public static BigInt operator -(BigInt a, BigInt b)
    {
        return new BigInt(a.value - b.value);
    }

    public static BigInt operator *(BigInt a, BigInt b)
    {
        return new BigInt(a.value * b.value);
    }

    public static bool operator ==(BigInt a, BigInt b)
    {
        return a.value == b.value;
    }

    public static bool operator !=(BigInt a, BigInt b)
    {
        return a.value != b.value;
    }

    public static bool operator <(BigInt a, BigInt b)
    {
        return a.value < b.value;
    }

    public static bool operator >(BigInt a, BigInt b)
    {
        return a.value > b.value;
    }

    public override string ToString()
    {
        return value.ToString();
    }

    public override bool Equals(object obj)
    {
        if (obj is BigInt)
        {
            return this == (BigInt)obj;
        }
        return false;
    }

    public override int GetHashCode()
    {
        return value.GetHashCode();
    }

    public static BigInt Parse(string number)
    {
        return new BigInt(number);
    }

    public static implicit operator BigInt(string number)
    {
        return new BigInt(number);
    }

    public static implicit operator BigInt(BigInteger number)
    {
        return new BigInt(number);
    }
}