//Name Ali Ashraf Ali
//Track CloudPD
//lab3

#include <iostream>
using namespace std;

class Queue {
private:
    int q[5];
    int head = 0;
    int tail = 0;

public:

    void Enqueue(int value) {
        if (Full()) {
            cout << "Queue is Full!" << endl;
            return;
        }

        q[tail] = value;
        tail = (tail + 1) % 5;
    }

    void Dequeue() {
        if (Empty()) {
            cout << "Queue is Empty!" << endl;
            return;
        }

        head = (head + 1) % 5;
    }

    int Front() {
        if (Empty())
            return -1;

        return q[head];
    }

    int Back() {
        if (Empty())
            return -1;

        return q[(tail + 4) % 5];
    }

    bool Empty() {
        return head == tail;
    }

    bool Full() {
        return (tail + 1) % 5 == head;
    }

    int Size() {
        return (tail - head + 5) % 5;
    }
};

int main() {
    Queue q;

    q.Enqueue(10);
    q.Enqueue(20);
    q.Enqueue(30);
    q.Enqueue(40);

    cout << "Front: " << q.Front() << endl;
    cout << "Back: " << q.Back() << endl;
    cout << "Size: " << q.Size() << endl;

    q.Dequeue();

    cout << "Front after Dequeue: " << q.Front() << endl;

    q.Enqueue(50);

    cout << "Back: " << q.Back() << endl;

    return 0;
}
