#include <iostream>

using namespace std;

void display(int arr[], int n)
{
    if (n == 0)
    {
        cout << "Array is empty" << endl;
        return;
    }

    for (int i = 0; i < n; i++)
    {
        cout << arr[i];
        if (i < n - 1)
        {
            cout << " ";
        }
    }
    cout << endl;
}

void insertionSort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }
}

int main()
{
    int arr1[] = {5, 2, 4, 6, 1, 3};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);

    cout << "Before: ";
    display(arr1, n1);
    insertionSort(arr1, n1);
    cout << "After:  ";
    display(arr1, n1);

    cout << endl;

    int arr2[] = {1, 2, 3, 4, 5};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);

    cout << "Already sorted:" << endl;
    cout << "Before: ";
    display(arr2, n2);
    insertionSort(arr2, n2);
    cout << "After:  ";
    display(arr2, n2);

    cout << endl;

    int arr3[] = {9, 7, 5, 3, 1};
    int n3 = sizeof(arr3) / sizeof(arr3[0]);

    cout << "Reverse order:" << endl;
    cout << "Before: ";
    display(arr3, n3);
    insertionSort(arr3, n3);
    cout << "After:  ";
    display(arr3, n3);

    return 0;
}
