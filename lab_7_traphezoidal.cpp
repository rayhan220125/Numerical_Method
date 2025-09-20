#include <bits/stdc++.h>
using namespace std;
#define f(x) (log(pow(2,x)))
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
        sum += 2 * f(x1);
    }
    sum = (h / 2) * sum;

    cout << "Result: " << sum;
}