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

    if (n == 0)
    {
        cout << "Array is empty; largest values do not exist.\n";
        return 0;
    }

    cout << "Array is: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    int largest = arr[0];
    int secondLargest = 0;
    bool foundSecond = false;

    for (int i = 1; i < n; i++)
    {
        if (arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
            foundSecond = true;
        }
        else if (arr[i] < largest)
        {
            if (!foundSecond || arr[i] > secondLargest)
            {
                secondLargest = arr[i];
                foundSecond = true;
            }
        }
    }

    cout << endl << "Largest element: " << largest << endl;
    if (foundSecond)
    {
        cout << "Second largest element: " << secondLargest << endl;
    }
    else
    {
        cout << "Second largest element does not exist." << endl;
    }

    return 0;
}
