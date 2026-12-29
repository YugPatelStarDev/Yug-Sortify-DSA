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

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n;)
        {
            if (arr[i] == arr[j])
            {
                arr[j] = arr[n - 1];
                n--;
            }
            else
            {
                j++;
            }
        }
    }

    cout << endl << "Array after removing duplicates: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
