#include <iostream>
#include <queue>

using namespace std;

class MyStack
{
private:
    queue<int> q1;
    queue<int> q2;

public:
    void push(int value)
    {
        q2.push(value);

        while (!q1.empty())
        {
            q2.push(q1.front());
            q1.pop();
        }

        q1.swap(q2);
    }

    int pop()
    {
        if (q1.empty())
        {
            cout << "Stack is empty" << endl;
            return -1;
        }

        int value = q1.front();
        q1.pop();
        return value;
    }

    int top()
    {
        if (q1.empty())
        {
            cout << "Stack is empty" << endl;
            return -1;
        }

        return q1.front();
    }

    bool isEmpty()
    {
        return q1.empty();
    }
};

int main()
{
    MyStack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top: " << s.top() << endl;
    cout << "Popped: " << s.pop() << endl;
    cout << "Top: " << s.top() << endl;

    s.push(40);
    cout << "Popped: " << s.pop() << endl;
    cout << "Popped: " << s.pop() << endl;
    cout << "Popped: " << s.pop() << endl;
    cout << "Popped: " << s.pop() << endl;

    return 0;
}
