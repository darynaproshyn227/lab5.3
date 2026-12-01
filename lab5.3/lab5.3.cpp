// Лабораторна робота № 5.3
#include <iostream>
#include <cmath>
using namespace std;

double s(const double x);

int main()
{
    double rp, rk, r, z;
    int n;

    cout << "rp = "; cin >> rp;
    cout << "rk = "; cin >> rk;
    cout << "n = "; cin >> n;

    double dr = (rk - rp) / n;
    r = rp;

    while (r <= rk)
    {
        z = s(sqrt(r) + 1) - pow(s(sqrt(r) - 1), 2) + 1;

        cout << r << " " << z << endl;

        r += dr;
    }

    return 0;
}

double s(const double x)
{
    if (abs(x) >= 1)
        return (1 + x * x + sqrt(abs(sin(x)))) /
        (pow(sin(2 * x * x), 2) + 1);
    else
    {
        double S1 = 0;
        int i = 0;
        double a = 1;
        S1 = a;

        do
        {
            i++;
            double R = x / i;
            a *= R;
            S1 += a;
        } while (i < 5);

        double S2 = 0;
        int k = 0;
        double b = 1;

        do
        {
            k++;
            double R = x / k;
            b *= R;
            S2 += b;
        } while (k < 6);

        return S1 + S2;
    }
}