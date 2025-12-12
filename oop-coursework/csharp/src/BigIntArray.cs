using System;
using System.Collections.Generic;
using System.Linq;

public class BigIntArray
{
    private List<BigInt> bigInts;

    public BigIntArray()
    {
        bigInts = new List<BigInt>();
    }

    public void Add(BigInt bigInt)
    {
        bigInts.Add(bigInt);
    }

    public BigInt Sum()
    {
        BigInt sum = new BigInt("0");
        foreach (var bigInt in bigInts)
        {
            sum += bigInt;
        }
        return sum;
    }

    public int Count => bigInts.Count;

    public BigInt this[int index]
    {
        get => bigInts[index];
        set => bigInts[index] = value;
    }

    public IEnumerator<BigInt> GetEnumerator()
    {
        return bigInts.GetEnumerator();
    }
}