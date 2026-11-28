#include <iostream>

using namespace std;

class Node
{
public:
    Node *prev;
    Node *next;
    int data;

    Node(int data = -1)
    {
        this->data = data;
        this->next = NULL;
        this->prev = NULL;
    }
};

class LinkedList
{
private:
    Node *head;
    Node *tail;
    int size = 0;

public:
    LinkedList()
    {
        head = tail = NULL;
    }
    ~LinkedList()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            head = head->next;
            delete temp;
            temp = head;
        }
    }
    void add(int data)
    {
        Node *node = new Node(data);
        // first node
        if (head == NULL)
        {
            head = tail = node;
            node->next = NULL;
            node->prev = NULL;
        }
        else
        { // not first
            tail->next = node;
            node->prev = tail;
            tail = node;
        }
        size++;
    }
    void display()
    {
        Node *current = head;
        if (current == NULL)
        {
            cout << "List is empty\n";
        }
        else
        {
            while (current != NULL)
            {
                cout << current->data << "\t";

                current = current->next;
            }
        }
    }
    Node *getNodeUsingData(int data)
    {
        Node *current = head;
        while (current != NULL)
        {
            if (current->data == data)
            {
                return current;
            }
            current = current->next;
        }
        return NULL;
    }

    bool SearchNodeByData(int data)
    {
        Node *current = getNodeUsingData(data);
        return current != NULL;
    }
    void removeNode(int data)
    {
        Node *current = getNodeUsingData(data);
        if (current == NULL)
            return;

        if (current == head)
        {
            if (current == tail)
            {
                head = tail = NULL;
            }
            else
            {
                head = head->next;
                head->prev = NULL;
            }
        }
        else if (current == tail)
        {
            tail = tail->prev;
            tail->next = NULL;
        }
        else
        {
            current->prev->next = current->next;
            current->next->prev = current->prev;
        }

        delete current;
        size--;
    }

    void InsertAfter(int data, int afterData)
    {
        Node *target = getNodeUsingData(afterData);
        if (target == NULL) return;
        Node *newNode = new Node(data);
        newNode->next = target->next;
        newNode->prev = target;
        if (target == tail)
        {
            tail = newNode;
        }
        else
        {
            target->next->prev = newNode;
        }
        target->next = newNode;
        size++;
    }

    void InsertBefore(int data, int beforeData)
    {
        Node *target = getNodeUsingData(beforeData);
        if (target == NULL) return;
        Node *newNode = new Node(data);
        newNode->next = target;
        newNode->prev = target->prev;
        if (target == head)
        {
            head = newNode;
        }
        else
        {
            target->prev->next = newNode;
        }
        target->prev = newNode;
        size++;
    }
    int GetCount() const{
        return size;
    }

    int GetDataByIndex(int index){
        if(index >= 0 && index < size){
            Node* current=head;
            for (int i=0;i<index;i++){
                current=current->next;
            }
            return current->data;
        }
        return -1;
    }
private:
    int dummy = -1; // to allow return with &
public:
    int& operator[](int index){
        if(index >= 0 && index < size){
            Node* current=head;
            for (int i=0;i<index;i++){
                current=current->next;
            }
            return current->data;
        }
        dummy = -1;
        return dummy;
    }
};

int main()
{
    LinkedList mylist;

    cout << "--- 1. Testing Empty List ---\n";
    mylist.display();
    cout << "Count: " << mylist.GetCount() << endl;
    cout << "Search 10: " << (mylist.SearchNodeByData(10) ? "Found" : "Not Found") << endl;
    cout << "GetDataByIndex(0): " << mylist.GetDataByIndex(0) << endl;
    mylist.removeNode(10);
    mylist.InsertAfter(20, 10);
    mylist.InsertBefore(5, 10);

    cout << "\n--- 2. Testing add() ---\n";
    mylist.add(10);
    mylist.add(30);
    mylist.add(50);
    mylist.display();
    cout << "\nCount: " << mylist.GetCount() << endl;

    cout << "\n--- 3. Testing InsertAfter & InsertBefore ---\n";
    mylist.InsertBefore(5, 10);
    mylist.InsertAfter(20, 10);
    mylist.InsertBefore(40, 50);
    mylist.InsertAfter(60, 50);
    mylist.display();
    cout << "\nCount: " << mylist.GetCount() << endl;

    cout << "\n--- 4. Testing Search ---\n";
    cout << "Search 30: " << (mylist.SearchNodeByData(30) ? "Found" : "Not Found") << endl;
    cout << "Search 99: " << (mylist.SearchNodeByData(99) ? "Found" : "Not Found") << endl;

    cout << "\n--- 5. Testing Indexing & operator[] ---\n";
    cout << "GetDataByIndex(2): " << mylist.GetDataByIndex(2) << endl;
    cout << "mylist[2] before edit: " << mylist[2] << endl;

    mylist[2] = 25;
    cout << "mylist[2] after edit: " << mylist[2] << endl;
    cout << "Out of bounds mylist[99]: " << mylist[99] << endl;

    cout << "\n--- 6. Testing removeNode() ---\n";
    mylist.removeNode(5);
    mylist.removeNode(60);
    mylist.removeNode(25);
    mylist.removeNode(999);
    mylist.display();
    cout << "\nCount: " << mylist.GetCount() << endl;

    cout << "\n--- 7. Testing Clear & Re-add ---\n";
    mylist.removeNode(10);
    mylist.removeNode(30);
    mylist.removeNode(40);
    mylist.removeNode(50);
    mylist.display();
    cout << "Count: " << mylist.GetCount() << endl;

    mylist.add(100);
    mylist.add(200);
    mylist.display();
    cout << "\nCount: " << mylist.GetCount() << endl;

    return 0;
}