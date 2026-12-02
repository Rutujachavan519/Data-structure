#include <iostream>
using namespace std;

int main()
{
    int a[5] = {50,20,40,10,30};

    for(int i=0; i<5; i++)
    {
        for(int j=0; j<4-i; j++)
        {
            if(a[j] > a[j+1])
            {
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    cout << "Ascending order: ";

    for(int i=0; i<5; i++)
        cout << a[i] << " ";

    cout << endl << "Descending order: ";

    for(int i=4; i>=0; i--)
        cout << a[i] << " ";

    return 0;
}
