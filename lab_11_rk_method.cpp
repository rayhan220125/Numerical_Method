#include <iostream>
#include <cmath>
using namespace std;
#define f(x, y) (y * y - x * x) / (y * y + x * x)
int main()
{
    double x0, y0, xn, x, y;
    int n;

    cout << "Enter initial x0: ";
    cin >> x0;
    cout << "Enter initial y0: ";
    cin >> y0;
    cout << "Enter xn (final x): ";
    cin >> xn;
    cout << "Enter number of steps (n): ";
    cin >> n;

    x = x0;
    y = y0;

    double h = (xn - x0) / n;

    for (int i = 0; i < n; i++)
    {
        double k1 = h * f(x, y);
        double k2 = h * f(x + h / 2, y + k1 / 2);
        double k3 = h * f(x + h / 2, y + k2 / 2);
        double k4 = h * f(x + h, y + k3); 

        y = y + (k1 + 2 * k2 + 2 * k3 + k4) / 6;
        x = x + h;
        cout << x << "\t\t" << y << endl;
    }

    cout << "finial answer: " << y;
}