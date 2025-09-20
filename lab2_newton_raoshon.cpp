#include <bits/stdc++.h>
using namespace std;
#define f(x) pow(x, 3) - (2 * x) - 5
#define df(x) 3 * x *x - 2

int main()
{
    float x0, x;
    //initial x0=2;
    cout << "Enter the initial guess: ";
    cin >> x0;

    while (fabs(f(x0)) > 0.001)
    {
        double f1 = f(x0);
        double df1 = df(x0);
        x = x0 - (f1 / df1);
        x0 = x;
    }

    cout << "FInial answer: " << x;
}