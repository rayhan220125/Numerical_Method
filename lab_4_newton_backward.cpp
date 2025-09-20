#include <bits/stdc++.h>
using namespace std;

int main()
{

    double x[20], y[20], p = 1;
    int n;

    cout << "how many data: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {

        cin >> x[i] >> y[i];
    }
    cout << "Enter the searcyh value: ";

    double search;

    cin >> search;

    double h = x[1] - x[0];
    double result = y[n - 1];

    double u = (search - x[n - 1]) / h;

    for (int i = 1; i < n; i++)
    {
        for (int j = n - 1; j >= i; j--)
        {
            y[j] = y[j] - y[j - 1];
        }
        p = p * (u + i - 1) / i;
        result += p * y[n - 1];
    }

    cout << "For = " << search << " result is: " << result << endl;
    return 0;
}