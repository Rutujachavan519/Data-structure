#include <iostream>
using namespace std;

int main()
{
    int a[5] = {10,20,30,40,50};
    int key, found=0;

    cout << "Enter book ID: ";
    cin >> key;

    for(int i=0; i<5; i++)
    {
        if(a[i] == key)
        {
            cout << "Book found at position " << i+1;
            found=1;
            break;
        }
    }

    if(found == 0)
        cout << "Book not found";

    return 0;
}
