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

    void selectionSort()
    {
        Node *current = head;

        while (current != NULL)
        {
            Node *minNode = current;
            Node *nextNode = current->next;

            while (nextNode != NULL)
            {
                if (nextNode->data < minNode->data)
                {
                    minNode = nextNode;
                }
                nextNode = nextNode->next;
            }

            if (minNode != current)
            {
                int temp = current->data;
                current->data = minNode->data;
                minNode->data = temp;
            }

            current = current->next;
        }
    }
};

int main()
{
    LinkedList list;
    list.add(4);
    list.add(2);
    list.add(5);
    list.add(1);
    list.add(3);

    cout << "Before: ";
    list.display();
    list.selectionSort();
    cout << "After:  ";
    list.display();

    cout << endl;

    LinkedList list2;
    list2.add(9);
    list2.add(3);
    list2.add(7);
    list2.add(1);
    list2.add(5);

    cout << "Before: ";
    list2.display();
    list2.selectionSort();
    cout << "After:  ";
    list2.display();

    return 0;
}
