#include <iostream>
using namespace std;

double celsiusToFahrenheit(double c)
{
    return (c * 9.0 / 5.0) + 32;
}

int main()
{
    double celsius;
    cin >> celsius;

    cout.setf(ios::fixed);
    cout.precision(1);

    cout << celsiusToFahrenheit(celsius);

    return 0;
}
