#include <iostream>
using namespace std;

void ascenSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped)
        {
            break;
        }
    }
}

void descenSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] < arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped)
        {
            break;
        }
    }
}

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

    ascenSort(arr, n);
    cout << endl << "Array in ascending order: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    descenSort(arr, n);
    cout << endl << "Array in descending order: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
