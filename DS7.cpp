#include <iostream>
using namespace std;

#define MAX 5

int q[MAX], front=-1, rear=-1;

void enqueue(int x)
{
    if((rear+1)%MAX == front)
        cout << "Queue is full";
    else
    {
        if(front == -1)
            front = 0;

        rear = (rear+1)%MAX;
        q[rear] = x;
        cout << "Added ";
    }
}

void dequeue()
{
    if(front == -1)
        cout << "Queue is empty";
    else
    {
        cout << "Deleted: " << q[front];

        if(front == rear)
            front = rear = -1;
        else
            front = (front+1)%MAX;
    }
}

void display()
{
    if(front == -1)
        cout << "Empty";
    else
    {
        int i = front;

        while(true)
        {
            cout << q[i] << " ";
            if(i == rear)
                break;
            i = (i+1)%MAX;
        }
    }
}

int main()
{
    enqueue(1);
    enqueue(2);
    enqueue(3);

    cout << endl;
    display();

    cout << endl;
    dequeue();

    cout << endl;
    display();

    return 0;
}
