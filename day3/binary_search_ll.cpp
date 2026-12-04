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

    Node *middleNode(Node *start, Node *end)
    {
        if (start == NULL)
        {
            return NULL;
        }

        Node *slow = start;
        Node *fast = start->next;

        while (fast != end)
        {
            fast = fast->next;
            if (fast != end)
            {
                slow = slow->next;
                fast = fast->next;
            }
        }

        return slow;
    }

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

    bool binarySearch(int key)
    {
        Node *start = head;
        Node *end = NULL;

        while (start != end)
        {
            Node *mid = middleNode(start, end);
            if (mid == NULL)
            {
                return false;
            }

            if (mid->data == key)
            {
                return true;
            }
            else if (mid->data < key)
            {
                start = mid->next;
            }
            else
            {
                end = mid;
            }
        }

        return false;
    }
};

int main()
{
    LinkedList list;
    list.add(1);
    list.add(3);
    list.add(5);
    list.add(7);
    list.add(9);
    list.add(11);

    cout << "List: ";
    list.display();

    int key1 = 7;
    if (list.binarySearch(key1))
    {
        cout << key1 << " found" << endl;
    }
    else
    {
        cout << key1 << " not found" << endl;
    }

    int key2 = 4;
    if (list.binarySearch(key2))
    {
        cout << key2 << " found" << endl;
    }
    else
    {
        cout << key2 << " not found" << endl;
    }

    int key3 = 1;
    if (list.binarySearch(key3))
    {
        cout << key3 << " found" << endl;
    }
    else
    {
        cout << key3 << " not found" << endl;
    }

    int key4 = 11;
    if (list.binarySearch(key4))
    {
        cout << key4 << " found" << endl;
    }
    else
    {
        cout << key4 << " not found" << endl;
    }

    return 0;
}
