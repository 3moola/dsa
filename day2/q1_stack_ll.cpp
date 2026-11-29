#include <iostream>

using namespace std;

class StackNode
{
public:
    StackNode *next;
    int data;
    StackNode(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};

class Stack
{
public:
    StackNode *tos;

    Stack()
    {
        tos = NULL;
    }

    ~Stack()
    {
        clear();
    }

    Stack(const Stack &) = delete;

    Stack &operator=(const Stack &) = delete;
    
    void push(int data)
    {
        StackNode *newNode = new StackNode(data);
        newNode->next = tos;
        tos = newNode;
    }
    int pop()
    {
        if (tos == NULL)
        {
            throw "Stack is Empty";
        }
        int data = tos->data;
        StackNode *temp = tos;
        tos = tos->next;
        delete temp;
        return data;
    }

    void clear()
    {
        while (tos != NULL)
        {
            StackNode *temp = tos;
            tos = tos->next;
            delete temp;
        }
    }
};

int main()
{
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Popped: " << s.pop() << endl;
    cout << "Popped: " << s.pop() << endl;

    s.push(40);
    s.push(50);
    s.clear();
    cout << "Stack cleared." << endl;

    try
    {
        s.pop();
    }
    catch (const char *msg)
    {
        cout << "Exception caught: " << msg << endl;
    }

    s.push(99);
    s.push(100);

    return 0;
}