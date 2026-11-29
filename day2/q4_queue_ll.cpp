#include <iostream>

using namespace std;

class QueueNode
{
public:
    QueueNode *next;
    int data;
    QueueNode(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};

class Queue
{
    QueueNode *front;
    QueueNode *rear;

public:
    Queue()
    {
        front = rear = NULL;
    }

    ~Queue()
    {
        clear();
    }

    Queue(const Queue &) = delete;

    Queue &operator=(const Queue &) = delete;

    bool isEmpty()
    {
        return front == NULL;
    }

    void clear()
    {
        while (!isEmpty())
        {
            QueueNode *temp = front;
            front = front->next;
            delete temp;
        }
        rear = NULL;
    }
    void enqueue(int value)
    {
        QueueNode *newNode = new QueueNode(value);
        if (isEmpty())
        {
            front = rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }
    }

    int dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue is Empty" << endl;
            return -1;
        }
        int value=front->data;
        QueueNode *temp = front;
        front = front->next;
        delete temp;
        if (isEmpty())
        {
            rear = NULL;
        }
        return value;
    }
    int peek()
    {
        if (isEmpty())
        {
            cout << "Queue is Empty" << endl;
            return -1;
        }
        return front->data;
    }
};

int main()
{
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Front: " << q.peek() << endl;

    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;

    // Test empty queue handling
    q.dequeue();
    q.peek();

    // Test enqueue after removing final node
    q.enqueue(40);
    q.enqueue(50);
    cout << "New Front: " << q.peek() << endl;

    q.clear();
    cout << "Is Empty after clear: " << q.isEmpty() << endl;

    return 0;
}