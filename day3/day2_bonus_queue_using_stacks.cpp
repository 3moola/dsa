#include <iostream>
#include <stack>

using namespace std;

class MyQueue
{
private:
    stack<int> s1;
    stack<int> s2;

public:
    void enqueue(int value)
    {
        s1.push(value);
    }

    int dequeue()
    {
        if (s2.empty())
        {
            while (!s1.empty())
            {
                s2.push(s1.top());
                s1.pop();
            }
        }

        if (s2.empty())
        {
            cout << "Queue is empty" << endl;
            return -1;
        }

        int value = s2.top();
        s2.pop();
        return value;
    }

    int peek()
    {
        if (s2.empty())
        {
            while (!s1.empty())
            {
                s2.push(s1.top());
                s1.pop();
            }
        }

        if (s2.empty())
        {
            cout << "Queue is empty" << endl;
            return -1;
        }

        return s2.top();
    }

    bool isEmpty()
    {
        return s1.empty() && s2.empty();
    }
};

int main()
{
    MyQueue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Front: " << q.peek() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Front: " << q.peek() << endl;

    q.enqueue(40);
    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;

    return 0;
}
