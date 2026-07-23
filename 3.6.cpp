#include <iostream>
using namespace std;

void sortLetters(char letters[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (letters[j] > letters[j + 1])
            {
                char temp = letters[j];
                letters[j] = letters[j + 1];
                letters[j + 1] = temp;
            }
        }
    }
}

int main()
{
    char letters[5];

    for (int i = 0; i < 5; i++)
        cin >> letters[i];

    sortLetters(letters, 5);

    cout << "Sorted Letters: ";

    for (int i = 0; i < 5; i++)
        cout << letters[i] << " ";

    return 0;
}
