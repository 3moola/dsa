#include <iostream>
#include <string>

using namespace std;

template <typename T>
class MyVector
{
private:
    int size;
    int capacity;
    T *data;

    void resize()
    {
        T *newData = new T[capacity * 2];
        for (int i = 0; i < size; i++)
        {
            newData[i] = data[i];
        }
        delete[] data;
        data = newData;
        capacity *= 2;
    }

public:
    MyVector(int capacity = 2)
    {
        if (capacity <= 0)
            capacity = 2;
        this->capacity = capacity;
        this->size = 0;
        this->data = new T[capacity];
    }

    ~MyVector()
    {
        delete[] data;
    }

    void push_back(const T &value)
    {
        if (capacity == size)
        {
            resize();
        }
        data[size] = value;
        size++;
    }
    T pop_back()
    {
        if (size == 0)
            return T();
        return data[--size];
    }
    void clear() { size = 0; }
    T &operator[](int index)
    {
        return data[index];
    }
    int getSize()
    {
        return size;
    }
    int getCapacity()
    {
        return capacity;
    }
};

class Customer
{
private:
    int id;
    string name;
    double balance;

public:
    Customer(int id = 0, string name = "unknown", double balance = 0)
    {
        this->id = id;
        this->name = name;
        this->balance = balance;
    }

    void display() const
    {
        cout << "ID: " << id << " | Name: " << name << " | Balance: " << balance << endl;
    }
};

int main()
{
    cout << "--- 1. int & Capacity Doubling ---\n";
    MyVector<int> intVec;
    for (int i = 1; i <= 9; i++)
    {
        intVec.push_back(i * 10);
        cout << "Size: " << intVec.getSize() << ", Capacity: " << intVec.getCapacity() << endl;
    }

    intVec[0] = 999;
    cout << "intVec[0]: " << intVec[0] << endl;
    cout << "Popped: " << intVec.pop_back() << ", New Size: " << intVec.getSize() << endl;

    intVec.clear();
    cout << "After clear -> Size: " << intVec.getSize() << ", Capacity: " << intVec.getCapacity() << endl;

    cout << "\n--- 2. double ---\n";
    MyVector<double> doubleVec;
    doubleVec.push_back(12.5);
    doubleVec.push_back(34.75);
    doubleVec.push_back(99.99);
    for (int i = 0; i < doubleVec.getSize(); i++)
    {
        cout << doubleVec[i] << "\t";
    }
    cout << endl;

    cout << "\n--- 3. Customer Class (Bonus) ---\n";
    MyVector<Customer> custVec;
    custVec.push_back(Customer(101, "Ahmed", 1500.50));
    custVec.push_back(Customer(102, "Sara", 3200.00));
    custVec.push_back(Customer(103, "Omar", 850.25));

    custVec[1] = Customer(102, "Sara Ali", 5000.00);
    Customer removed = custVec.pop_back();
    cout << "Popped Customer -> ";
    removed.display();

    cout << "Remaining Customers:\n";
    for (int i = 0; i < custVec.getSize(); i++)
    {
        custVec[i].display();
    }

    return 0;
}