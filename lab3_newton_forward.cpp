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
    cout << "Enter the search value: ";

    double search;

    cin >> search;

    double h = x[1] - x[0];
    double result = y[0];

    double u = (search - x[0]) / h;

    for (int i = 1; i < n; i++)
    {
        for (int j = 0; j < n - 1; j++)
        {
            y[j] = y[j + 1] - y[j];
        } 
        p = p * (u - i + 1) / i;
        result += p * y[0];
    }

    cout << "For = " << search << " result is: " << result << endl;
    return 0;
}