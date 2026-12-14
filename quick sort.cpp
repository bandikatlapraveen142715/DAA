#include <iostream>
#include <vector>
using namespace std;

int partitionArray(int a[], int low, int high)
{
    int key = low;
    int p = a[key];

    int i = low + 1;
    int j = high;

    while (true)
    {
        // Find element greater than pivot
        while (i <= high && a[i] < p)
            i++;

        // Find element smaller than pivot
        while (j >= low && a[j] > p)
            j--;

        if (i < j)
        {
            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;

            i++;
            j--;
        }
        else
        {
            // Put pivot in its correct position
            int temp = a[j];
            a[j] = a[key];
            a[key] = temp;

            break;
        }
    }

    return j;
}

void quicksort(int a[], int low, int high)
{
    if (low < high)
    {
        int pivot = partitionArray(a, low, high);

        // Left part
        quicksort(a, low, pivot - 1);

        // Right part
        quicksort(a, pivot + 1, high);
    }
}

void printArray(int a[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << a[i] << " ";
    }
}

int main()
{
    int size;

    cout << "Enter size of array: ";
    cin >> size;

    int *a = new int[size];

    cout << "Enter elements of array: ";
    for (int i = 0; i < size; i++)
    {
        cin >> a[i];
    }

    cout << "\nBefore sorting: ";
    printArray(a, size);

    quicksort(a, 0, size - 1);

    cout << "\nAfter sorting: ";
    printArray(a, size);

    delete[] a;

    return 0;
}
