#include <iostream>
#include <cmath>

using namespace std;

long long karatsuba(long long x, long long y)
{
    if (x < 10 || y < 10)
    {
        return x * y;
    }
    int digitsX = 0;
    long long temp = x;

    while (temp > 0)
    {
        digitsX++;
        temp /= 10;
    }
    int digitsY = 0;
    temp = y;

    while (temp > 0)
    {
        digitsY++;
        temp /= 10;
    }
    int n;

    if (digitsX > digitsY)
        n = digitsX;
    else
        n = digitsY;
    int m = n / 2;
    long long power = (long long)pow(10, m);

    long long a = x / power;
    long long b = x % power;

    long long c = y / power;
    long long d = y % power;

    long long ac = karatsuba(a, c);
    long long bd = karatsuba(b, d);
    long long ab_cd = karatsuba(a + b, c + d);
    long long ad_bc = ab_cd - ac - bd;
    return (ac * (long long)pow(10, 2 * m))
           + (ad_bc * power)
           + bd;
}
int main()
{
    long long x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    long long result = karatsuba(x, y);
    cout << "Product = " << result << endl;
    return 0;
}
