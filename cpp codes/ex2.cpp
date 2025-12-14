#include <iostream>
#include <cmath>
using namespace std;

long long recursiveCalls = 0;
long long multiplications = 0;
long long additions = 0;

// Count number of digits
int digits(long long n)
{
    int count = 0;
    while (n > 0)
    {
        count++;
        n /= 10;
    }
    return count;
}

// Karatsuba multiplication
long long karatsuba(long long x, long long y)
{
    recursiveCalls++;

    // Base case
    if (x < 10 || y < 10)
    {
        multiplications++;
        return x * y;
    }

    int n = max(digits(x), digits(y));
    int m = n / 2;

    long long power = pow(10, m);

    long long a = x / power;
    long long b = x % power;
    long long c = y / power;
    long long d = y % power;

    long long p1 = karatsuba(a, c); // ac
    long long p2 = karatsuba(b, d); // bd

    additions += 2;
    long long p3 = karatsuba(a + b, c + d); // (a+b)(c+d)

    additions += 2;
    long long middle = p3 - p1 - p2;

    additions += 2;
    return p1 * pow(10, 2 * m) + middle * power + p2;
}

int main()
{
    long long x, y;

    cout << "Enter first large integer: ";
    cin >> x;

    cout << "Enter second large integer: ";
    cin >> y;

    long long result = karatsuba(x, y);

    cout << "\nResult: " << result << endl;
    cout << "Recursive Calls: " << recursiveCalls << endl;
    cout << "Multiplications: " << multiplications << endl;
    cout << "Additions/Subtractions: " << additions << endl;

    return 0;
}
