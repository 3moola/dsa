#include <iostream>
using namespace std;
#define Capacity 5

class CircularQueue
{
    int front;
    int rear;
    int data[Capacity];
    int elements_num;

public:
    CircularQueue()
    {
        front = 0;
        rear = 0;
        elements_num = 0;
    }

    bool Empty()
    {
        return front == rear;
    }

    bool Full()
    {
        return (rear + 1) % 5 == front;
    }
    void Enqueue(int value)
    {
        if (Full())
        {
            cout << "Queue is Full" << endl;
            return;
        }
        rear = (rear + 1) % Capacity;
        data[rear] = value;
        elements_num++;
    }
    void Dequeue()
    {
        if (Empty())
        {
            cout << "Queue is Empty" << endl;
            return;
        }
        front = (front + 1) % Capacity;
        elements_num--;
    }
    int Front()
    {
        if (Empty())
        {
            cout << "Queue is Empty" << endl;
            return -1;
        }
        return data[(front + 1) % Capacity];
    }
    int Back()
    {
        if (Empty())
        {
            cout << "Queue is Empty" << endl;
            return -1;
        }
        return data[rear];
    }
    int Size()
    {
        return elements_num;
    }
};

int main()
{
    CircularQueue q;

    cout << "Is Empty? " << (q.Empty() ? "Yes" : "No") << endl;
    cout << "Initial Size: " << q.Size() << endl;
    q.Dequeue();
    q.Front();
    q.Back();

    cout << "------------------------" << endl;

    q.Enqueue(10);
    q.Enqueue(20);
    q.Enqueue(30);
    q.Enqueue(40);
    q.Enqueue(50);

    cout << "Is Full? " << (q.Full() ? "Yes" : "No") << endl;
    cout << "Size: " << q.Size() << " | Front: " << q.Front() << " | Back: " << q.Back() << endl;

    q.Enqueue(60);

    cout << "------------------------" << endl;

    q.Dequeue();
    q.Dequeue();

    q.Enqueue(60);
    q.Enqueue(70);

    cout << "After Wrap-around:" << endl;
    cout << "Is Full? " << (q.Full() ? "Yes" : "No") << endl;
    cout << "Size: " << q.Size() << " | Front: " << q.Front() << " | Back: " << q.Back() << endl;

    cout << "------------------------" << endl;

    cout << "Emptying queue: ";
    while (!q.Empty())
    {
        cout << q.Front() << " ";
        q.Dequeue();
    }
    cout << endl;

    cout << "Final Size: " << q.Size() << " | Is Empty? " << (q.Empty() ? "Yes" : "No") << endl;

    return 0;
}