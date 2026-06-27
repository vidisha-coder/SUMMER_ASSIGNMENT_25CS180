#include <iostream>
using namespace std;

int main()
{
    int n1, n2;

    cout << "Enter the size of first array: ";
    cin >> n1;

    int arr1[n1];

    cout << "Enter the elements of first array: ";
    for (int i = 0; i < n1; i++)
    {
        cin >> arr1[i];
    }

    cout << "Enter the size of second array: ";
    cin >> n2;

    int arr2[n2];

    cout << "Enter the elements of second array: ";
    for (int i = 0; i < n2; i++)
    {
        cin >> arr2[i];
    }

    int result[n1 + n2];
    int k = 0;

    // Add elements of first array
    for (int i = 0; i < n1; i++)
    {
        bool found = false;
        for (int j = 0; j < k; j++)
        {
            if (arr1[i] == result[j])
            {
                found = true;
                break;
            }
        }

        if (!found)
        {
            result[k++] = arr1[i];
        }
    }

    // Add elements of second array
    for (int i = 0; i < n2; i++)
    {
        bool found = false;
        for (int j = 0; j < k; j++)
        {
            if (arr2[i] == result[j])
            {
                found = true;
                break;
            }
        }

        if (!found)
        {
            result[k++] = arr2[i];
        }
    }

    cout << "Union of arrays: ";
    for (int i = 0; i < k; i++)
    {
        cout << result[i] << " ";
    }

    return 0;
}