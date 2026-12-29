#include <iostream>
using namespace std;

void evenSort(int arr[], int n, int even[], int& nEven)
{
    nEven = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            even[nEven++] = arr[i];
        }
    }

    for (int i = 0; i < nEven - 1; i++)
    {
        bool swapped = false;
        for (int j = 0; j < nEven - i - 1; j++)
        {
            if (even[j] > even[j + 1])
            {
                int temp = even[j];
                even[j] = even[j + 1];
                even[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped)
        {
            break;
        }
    }
}

void oddSort(int arr[], int n, int odd[], int& nOdd)
{
    nOdd = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 != 0)
        {
            odd[nOdd++] = arr[i];
        }
    }

    for (int i = 0; i < nOdd - 1; i++)
    {
        bool swapped = false;
        for (int j = 0; j < nOdd - i - 1; j++)
        {
            if (odd[j] < odd[j + 1])
            {
                int temp = odd[j];
                odd[j] = odd[j + 1];
                odd[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped)
        {
            break;
        }
    }
}

void mergeArrays(int even[], int nEven, int odd[], int nOdd, int merged[])
{
    int index = 0;
    for (int i = 0; i < nEven; i++)
    {
        merged[index++] = even[i];
    }
    for (int i = 0; i < nOdd; i++)
    {
        merged[index++] = odd[i];
    }
}

int main()
{
    int arr[100];
    int even[100];
    int odd[100];
    int merged[100];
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

    int nEven;
    int nOdd;
    evenSort(arr, n, even, nEven);
    oddSort(arr, n, odd, nOdd);
    mergeArrays(even, nEven, odd, nOdd, merged);

    cout << "Even values sorted ascending: ";
    for (int i = 0; i < nEven; i++)
    {
        cout << even[i] << " ";
    }

    cout << endl << "Odd values sorted descending: ";
    for (int i = 0; i < nOdd; i++)
    {
        cout << odd[i] << " ";
    }

    cout << endl << "Merged array: ";
    for (int i = 0; i < n; i++)
    {
        cout << merged[i] << " ";
    }
    cout << endl;

    return 0;
}
