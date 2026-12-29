#include <iostream>
using namespace std;

int main()
{
    int arr[100];
    int n;

    cout << "Enter array size (0-100): ";
    if (!(cin >> n) || n < 0 || n > 100)
    {
        cout << "Invalid array size.\n";
        return 0;
    }

    for (int i = 0; i < n; i++)
    {
        cout << "arr[" << i << "]: ";
        if (!(cin >> arr[i]))
        {
            cout << "Invalid integer input.\n";
            return 0;
        }
    }

    cout << "Array is: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    int positiveCount = 0;
    int negativeCount = 0;
    int zeroCount = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > 0)
        {
            positiveCount++;
        }
        else if (arr[i] < 0)
        {
            negativeCount++;
        }
        else
        {
            zeroCount++;
        }
    }

    cout << endl << "Positive numbers: " << positiveCount << endl;
    cout << "Negative numbers: " << negativeCount << endl;
    cout << "Zeros: " << zeroCount << endl;
    return 0;
}
