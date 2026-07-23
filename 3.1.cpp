#include <iostream>
using namespace std;

int calculate2Low(int arr[], int n)
{
    int first = arr[0], second = arr[1];

    if (first > second)
    {
        int temp = first;
        first = second;
        second = temp;
    }

    for (int i = 2; i < n; i++)
    {
        if (arr[i] < first)
        {
            second = first;
            first = arr[i];
        }
        else if (arr[i] < second)
        {
            second = arr[i];
        }
    }

    return second;
}

int calculate2High(int arr[], int n)
{
    int first = arr[0], second = arr[1];

    if (first < second)
    {
        int temp = first;
        first = second;
        second = temp;
    }

    for (int i = 2; i < n; i++)
    {
        if (arr[i] > first)
        {
            second = first;
            first = arr[i];
        }
        else if (arr[i] > second)
        {
            second = arr[i];
        }
    }

    return second;
}

int main()
{
    int n;
    cin >> n;

    int marks[100];

    for (int i = 0; i < n; i++)
        cin >> marks[i];

    cout << "2nd Lowest: " << calculate2Low(marks, n) << endl;
    cout << "2nd Highest: " << calculate2High(marks, n);

    return 0;
}
