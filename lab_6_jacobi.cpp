#include <bits/stdc++.h>
#include<cmath>
using namespace std;
#define f1(x, y, z) (0.5*(7 + y))
#define f2(x, y, z) (0.5*(1 + x + z))
#define f3(x, y, z) (0.5*(1 + y))
int main()
{

    double x0 = 0, y0 = 0, z0 = 0, error = 0.0001, x, y, z,e,e1,e2,e3;

    do
    {
        x = f1(x0, y0, z0);
        y = f2(x0, y0, z0);
        z = f3(x0, y0, z0);

        e1= abs(x-x0);
        e2=abs(y-y0);
        e3=abs(z-z0);

        e=max({e1,e2,e3});

        x0=x;
        y0=y;
        z0=z;

    } while (e > error);

    cout<<"x= "<<x<<endl;
    cout<<"y= "<<y<<endl;
    cout<<"z= "<<z<<endl;
}