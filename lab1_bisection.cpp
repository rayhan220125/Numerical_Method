#include <bits/stdc++.h>
using namespace std;
#define f(x) pow(x,3) - (2 * x) - 5

int main()
{
    float a, b;
    // a=2, b=3
    cout << "Enter the value of a and b: ";
    cin >> a >> b;
    double x1;
     x1 = (a + b) / 2;
    while (fabs(f(x1)) > 0.001)
    {
        x1 = (a + b) / 2;
        if (f(x1)> 0)
            b = x1;
        else
            a = x1;

        cout << a << " " << b << " " << x1 << endl;
    }

    cout << "FInial answer: " << x1;
}