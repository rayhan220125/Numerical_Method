#include <bits/stdc++.h>
using namespace std;
#define f(x) (1 / (1 + x * x))
int main()
{

    double a, b, n;
    cout << "enter the lower and uper limites: ";
    cin >> a >> b;
    cout << "How many divided: ";
    cin >> n;
    double h = (b - a) / n;

    double sum = f(a) + f(b);
    for (int i = 1; i < n; i++)
    {
        double x1 = a + i * h;

        if (i % 3 == 0)
            sum += 2 * f(x1);
        else
            sum += 3 * f(x1);
    }
    sum = (3*h / 8) * sum;

    cout << "Result: " << sum;
}