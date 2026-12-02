#include <iostream>
using namespace std;

#define MAX 5

int q[MAX], front = -1, rear = -1;

void enqueue(int x)
{
    if(rear == MAX-1)
        cout << "Queue is full";
    else
    {
        if(front == -1)
            front = 0;

        rear++;
        q[rear] = x;
        cout << "Ticket added";
    }
}

void dequeue()
{
    if(front == -1 || front > rear)
        cout << "Queue is empty";
    else
    {
        cout << "Deleted: " << q[front];
        front++;
    }
}

void display()
{
    if(front == -1 || front > rear)
        cout << "Queue is empty";
    else
    {
        for(int i=front; i<=rear; i++)
            cout << q[i] << " ";
    }
}

int main()
{
    enqueue(101);
    enqueue(102);
    enqueue(103);

    display();

    cout << endl;
    dequeue();

    cout << endl;
    display();

    return 0;
}
