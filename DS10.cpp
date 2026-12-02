#include <iostream>
using namespace std;

void quickSort(int a[], int low, int high)
{
    if(low < high)
    {
        int pivot = a[high];
        int i = low-1;

        for(int j=low; j<high; j++)
        {
            if(a[j] < pivot)
            {
                i++;
                swap(a[i], a[j]);
            }
        }

        swap(a[i+1], a[high]);

        int p = i+1;

        quickSort(a, low, p-1);
        quickSort(a, p+1, high);
    }
}

int main()
{
    int salary[5] = {30000,15000,40000,20000,25000};

    quickSort(salary, 0, 4);

    cout << "Sorted salaries: ";

    for(int i=0; i<5; i++)
        cout << salary[i] << " ";

    return 0;
}
