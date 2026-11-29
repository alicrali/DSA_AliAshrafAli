//Name Ali Ashraf Ali
//Track CloudPD
//lab4


#include <iostream>

using namespace std;


class Queue {
private:
    struct Node {
        int data;
        Node* next;

        Node(int value) {
            data = value;
            next = NULL;
        }
    };

    node * Front = NULL;
    node * Raer = NULL;




public :
    Queue() {
        Front = NULL;
        Rear = NULL;
    }


    void Enqueue(int value) {
        Node* newNode = new Node(value);

        if (Front == NULL) {
            Front = Rear = newNode;
        }
        else {
            Rear->next = newNode;
            Rear = newNode;
        }
    }




    void Dequeue() {
        if (Front == NULL) {
            cout << "Queue is Empty!" << endl;
            return;
        }

        Node* temp = Front;
        Front = Front->next;

        if (Front == NULL) {
            Rear = NULL;
        }

        delete temp;
    }


    int Front() {
        if (Front == NULL) {
            cout << "Queue is Empty!" << endl;
            return -1;
        }

        return Front->data;
    }


    int Back() {
        if (Rear == NULL) {
            cout << "Queue is Empty!" << endl;
            return -1;
        }

        return Rear->data;
    }


    bool Empty() {
        return Front == NULL;
    }


    int Size() {
        int size = 0;
        Node* temp = Front;

        while (temp != NULL) {
            size++;
            temp = temp->next;
        }

        return size;
    }


    void clear() {
        while (Front != NULL) {
            Node* temp = Front;
            Front = Front->next;
            delete temp;
        }

        Rear = NULL;
    }

    ~Queue() {
        clear();
    }

    Queue(const Queue&) = delete;
    Queue& operator=(const Queue&) = delete;
};

int main() {

    Queue q;

    q.Enqueue(10);
    q.Enqueue(20);
    q.Enqueue(30);

    cout << "Front: " << q.Front() << endl;
    cout << "Back: " << q.Back() << endl;
    cout << "Size: " << q.Size() << endl;

    q.Dequeue();

    cout << "Front after Dequeue: " << q.Front() << endl;

    q.Dequeue();
    q.Dequeue();

    cout << "Is Empty? " << q.Empty() << endl;

    q.Enqueue(40);

    cout << "Front: " << q.Front() << endl;

    q.clear();

    return 0;
}
