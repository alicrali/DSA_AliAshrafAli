//Name Ali Ashraf Ali
//Track CloudPD
//lab5 Bonus

#include <iostream>
#include <stack>
using namespace std;

class Queue {
private:
    stack<int> s1, s2;

public:

    void Enqueue(int value) {
        s1.push(value);
    }

    void Dequeue() {
        if (Empty()) {
            cout << "Queue is Empty!" << endl;
            return;
        }

        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }

        s2.pop();
    }

    int Front() {
        if (Empty()) {
            cout << "Queue is Empty!" << endl;
            return -1;
        }

        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }

        return s2.top();
    }

    bool Empty() {
        return s1.empty() && s2.empty();
    }

    int Size() {
        return s1.size() + s2.size();
    }
};

int main() {
    Queue q;

    q.Enqueue(10);
    q.Enqueue(20);
    q.Enqueue(30);

    cout << "Front: " << q.Front() << endl;

    q.Dequeue();

    cout << "Front after Dequeue: " << q.Front() << endl;

    cout << "Size: " << q.Size() << endl;

    return 0;
}
