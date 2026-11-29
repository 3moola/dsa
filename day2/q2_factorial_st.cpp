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

int factorial(int num)
{
    if (num < 0)
    {
        throw "Negative number is not allowed";
    }
    if (num == 0 || num == 1)
    {
        return 1;
    }

    Stack s;
    for (int i = 1; i <= num; i++)
    {
        s.push(i);
    }

    while (s.tos != NULL && s.tos->next != NULL)
    {
        int a = s.pop();
        int b = s.pop();
        s.push(a * b);
    }

    return s.pop();
}

int main()
{
    try
    {
        cout << factorial(5)<<endl;
    }
    catch (const char *msg)
    {
        cout << msg << endl;
    }
}