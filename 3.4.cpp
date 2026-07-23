#include <iostream>
using namespace std;

double calculateSum(int arr[], int size)
{
    double total = 0;

    for (int i = 0; i < size; i++)
        total += arr[i];

    return total;
}

int main()
{
    int n;
    cin >> n;

    int values[100];

    for (int i = 0; i < n; i++)
        cin >> values[i];

    cout.setf(ios::fixed);
    cout.precision(2);

    cout << calculateSum(values, n);

    return 0;
}
