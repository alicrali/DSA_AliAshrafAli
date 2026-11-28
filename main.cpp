//Name     Ali Ashraf Ali
//Track    CloudPD
//DSA      Lab 1

#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;


class Node
{
public:
    int data;
    Node* next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }


    ~Node()
    {
        cout << "Deleting Node: " << data << endl;
    }
};




class LinkedList
{
private:
    Node* head;
    Node* tail;

public:


    LinkedList()
    {
        head = NULL;
        tail = NULL;
    }

    ~LinkedList()
    {
        Node* current = head;

        while (current != NULL)
        {
            Node* temp = current;
            current = current->next;
            delete temp;
        }

        head = NULL;
        tail = NULL;
    }



    void add(int value)
    {
        Node* newNode = new Node(value);

        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }


    void display()
    {
        Node* current = head;

        while (current != NULL)
        {
            cout << current->data << " -> ";
            current = current->next;
        }

        cout << "NULL" << endl;
    }


    Node* getNodeUsingData(int value)
    {
        Node* current = head;

        while (current != NULL)
        {
            if (current->data == value)
                return current;

            current = current->next;
        }

        return NULL;
    }


    bool SearchNodeByData(int value)
    {
        return getNodeUsingData(value) != NULL;
    }



    void removeNode(int value)
    {
        if (head == NULL)
            return;

        if (head->data == value)
        {
            Node* temp = head;
            head = head->next;

            if (head == NULL)
                tail = NULL;

            delete temp;
            return;
        }

        Node* current = head;

        while (current->next != NULL)
        {
            if (current->next->data == value)
            {
                Node* temp = current->next;

                current->next = temp->next;

                if (temp == tail)
                    tail = current;

                delete temp;
                return;
            }

            current = current->next;
        }
    }



    void InsertAfter(int data, int afterData)
    {
        Node* target = getNodeUsingData(afterData);

        if (target == NULL)
        {
            cout << "Node not found!" << endl;
            return;
        }

        Node* newNode = new Node(data);

        newNode->next = target->next;
        target->next = newNode;

        if (target == tail)
            tail = newNode;
    }



    void InsertBefore(int data, int beforeData)
    {
        if (head == NULL)
        {
            cout << "List is empty!" << endl;
            return;
        }

        if (head->data == beforeData)
        {
            Node* newNode = new Node(data);

            newNode->next = head;
            head = newNode;
            return;
        }

        Node* current = head;

        while (current->next != NULL)
        {
            if (current->next->data == beforeData)
            {
                Node* newNode = new Node(data);

                newNode->next = current->next;
                current->next = newNode;
                return;
            }

            current = current->next;
        }

        cout << "Node not found!" << endl;
    }


    int GetCount()
    {
        int count = 0;
        Node* current = head;

        while (current != NULL)
        {
            count++;
            current = current->next;
        }

        return count;
    }



    int GetDataByIndex(int index)
    {
        if (index < 0 || index >= GetCount())
        {
            throw out_of_range("Invalid LinkedList index!");
        }

        Node* current = head;

        for (int i = 0; i < index; i++)
        {
            current = current->next;
        }

        return current->data;
    }


    int operator[](int index)
    {
        return GetDataByIndex(index);
    }



    LinkedList(const LinkedList&) = delete;
    LinkedList& operator=(const LinkedList&) = delete;
};



template <class T>
class MyVector
{
private:
    T* arr;
    int size;
    int capacity;

    void resize()
    {
        int newCapacity = capacity * 2;

        T* newArr = new T[newCapacity];

        for (int i = 0; i < size; i++)
        {
            newArr[i] = arr[i];
        }

        delete[] arr;

        arr = newArr;
        capacity = newCapacity;
    }

public:

    MyVector()
    {
        size = 0;
        capacity = 2;

        arr = new T[capacity];
    }

    ~MyVector()
    {
        delete[] arr;
    }

    MyVector(const MyVector& other)
    {
        size = other.size;
        capacity = other.capacity;

        arr = new T[capacity];

        for (int i = 0; i < size; i++)
        {
            arr[i] = other.arr[i];
        }
    }

    MyVector& operator=(const MyVector& other)
    {
        if (this == &other)
            return *this;

        T* newArr = new T[other.capacity];

        for (int i = 0; i < other.size; i++)
        {
            newArr[i] = other.arr[i];
        }

        delete[] arr;

        arr = newArr;
        size = other.size;
        capacity = other.capacity;

        return *this;
    }

    void push_back(const T& value)
    {
        if (size == capacity)
        {
            resize();
        }

        arr[size] = value;
        size++;
    }

    void pop_back()
    {
        if (size == 0)
            return;

        size--;
    }

    void clear()
    {
        size = 0;
    }

    int getSize() const
    {
        return size;
    }

    int getCapacity() const
    {
        return capacity;
    }

    bool empty() const
    {
        return size == 0;
    }

    T& operator[](int index)
    {
        if (index < 0 || index >= size)
        {
            throw out_of_range("Invalid Vector index!");
        }

        return arr[index];
    }

    const T& operator[](int index) const
    {
        if (index < 0 || index >= size)
        {
            throw out_of_range("Invalid Vector index!");
        }

        return arr[index];
    }

    void display() const
    {
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};



class Customer
{
public:
    int id;
    string name;

    Customer()
    {
        id = 0;
        name = "";
    }

    Customer(int i, string n)
    {
        id = i;
        name = n;
    }
};


ostream& operator<<(ostream& out, const Customer& c)
{
    out << "ID: " << c.id
        << ", Name: " << c.name;

    return out;
}


int main()
{
    cout << "========== LINKED LIST ==========" << endl;

    LinkedList mylist;

    mylist.add(10);
    mylist.add(20);
    mylist.add(30);

    cout << "Original List: ";
    mylist.display();

    mylist.InsertAfter(15, 10);

    mylist.InsertBefore(25, 30);

    cout << "After Insertions: ";
    mylist.display();

    cout << "Count: " << mylist.GetCount() << endl;

    cout << "Index 0: "
         << mylist.GetDataByIndex(0) << endl;

    cout << "Index 1: "
         << mylist.GetDataByIndex(1) << endl;

    cout << "mylist[2]: " << mylist[2] << endl;

    cout << "Search 20: "
         << mylist.SearchNodeByData(20) << endl;

    Node* found = mylist.getNodeUsingData(30);

    if (found != NULL)
        cout << "Found Node: " << found->data << endl;

    mylist.removeNode(20);

    cout << "After Removing 20: ";
    mylist.display();


    cout << "\n========== MY VECTOR INT ==========" << endl;

    MyVector<int> numbers;

    numbers.push_back(10);
    numbers.push_back(20);

    cout << "Capacity: " << numbers.getCapacity() << endl;

    numbers.push_back(30);

    cout << "Capacity after expansion: "
         << numbers.getCapacity() << endl;

    numbers.push_back(40);
    numbers.push_back(50);

    cout << "Numbers: ";
    numbers.display();

    cout << "numbers[0]: " << numbers[0] << endl;

    numbers[0] = 100;

    cout << "After modification: ";
    numbers.display();

    numbers.pop_back();

    cout << "After pop_back: ";
    numbers.display();

    numbers.clear();

    cout << "Size after clear: "
         << numbers.getSize() << endl;

    cout << "Capacity after clear: "
         << numbers.getCapacity() << endl;


    cout << "\n========== MY VECTOR DOUBLE ==========" << endl;

    MyVector<double> prices;

    prices.push_back(10.5);
    prices.push_back(20.75);
    prices.push_back(30.25);

    prices.display();


    cout << "\n========== MY VECTOR CUSTOMER ==========" << endl;

    MyVector<Customer> customers;

    customers.push_back(Customer(1, "Ahmed"));
    customers.push_back(Customer(2, "Omar"));
    customers.push_back(Customer(3, "Ali"));

    customers.display();

    cout << "First Customer: "
         << customers[0] << endl;

    customers[0].name = "Mohamed";

    cout << "After Modification:" << endl;
    customers.display();


    cout << "\n========== END ==========" << endl;

    return 0;
}
