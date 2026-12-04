#include <iostream>

using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};

class LinkedList
{
private:
    Node *head;

public:
    LinkedList()
    {
        head = NULL;
    }

    ~LinkedList()
    {
        Node *current = head;
        while (current != NULL)
        {
            Node *nextNode = current->next;
            delete current;
            current = nextNode;
        }
        head = NULL;
    }


    void add(int data)
    {
        Node *node = new Node(data);
        if (head == NULL)
        {
            head = node;
            return;
        }

        Node *current = head;
        while (current->next != NULL)
        {
            current = current->next;
        }
        current->next = node;
    }

    void display() const
    {
        if (head == NULL)
        {
            cout << "List is empty" << endl;
            return;
        }

        Node *current = head;
        while (current != NULL)
        {
            cout << current->data;
            if (current->next != NULL)
            {
                cout << " -> ";
            }
            current = current->next;
        }
        cout << endl;
    }

    void bubbleSort()
    {
        if (head == NULL)
        {
            return;
        }

        bool swapped;
        do
        {
            swapped = false;
            Node *current = head;

            while (current->next != NULL)
            {
                if (current->data > current->next->data)
                {
                    int temp = current->data;
                    current->data = current->next->data;
                    current->next->data = temp;
                    swapped = true;
                }
                current = current->next;
            }
        } while (swapped);
    }
};

int main()
{
    LinkedList list;
    list.add(5);
    list.add(1);
    list.add(4);
    list.add(2);
    list.add(3);

    cout << "Before: ";
    list.display();
    list.bubbleSort();
    cout << "After:  ";
    list.display();

    cout << endl;

    LinkedList list2;
    list2.add(10);
    list2.add(9);
    list2.add(8);
    list2.add(7);

    cout << "Before: ";
    list2.display();
    list2.bubbleSort();
    cout << "After:  ";
    list2.display();

    return 0;
}
