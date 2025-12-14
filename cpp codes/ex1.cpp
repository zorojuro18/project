#include <iostream>
#include <cmath>
using namespace std;

int recursiveCalls = 0;
int multiplications = 0;
int additions = 0;

// Function to count digits
int digits(int n)
{
    int count = 0;
    while (n > 0)
    {
        count++;
        n /= 10;
    }
    return count;
}

// Gauss Multiplication Method
long long gaussMultiply(long long x, long long y)
{
    recursiveCalls++;

    // Base case (single digit multiplication)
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

    // Recursive calls
    long long p1 = gaussMultiply(a, c); // ac
    long long p2 = gaussMultiply(b, d); // bd

    additions += 2;
    long long p3 = gaussMultiply(a + b, c + d); // (a+b)(c+d)

    additions += 2;
    long long middle = p3 - p1 - p2;

    additions += 2;
    return p1 * pow(10, 2 * m) + middle * power + p2;
}

int main()
{
    long long x, y;

    cout << "Enter first number: ";
    cin >> x;

    cout << "Enter second number: ";
    cin >> y;

    long long result = gaussMultiply(x, y);

    cout << "\nResult: " << result << endl;
    cout << "Recursive Calls: " << recursiveCalls << endl;
    cout << "Multiplications: " << multiplications << endl;
    cout << "Additions/Subtractions: " << additions << endl;

    return 0;
}
