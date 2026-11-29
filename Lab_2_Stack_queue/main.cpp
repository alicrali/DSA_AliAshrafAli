//Name Ali Ashraf Ali
//Track CloudPD
//lab5_2 Bonus


#include <iostream>
#include <queue>
using namespace std;

class Stack {
private:
    queue<int> q1, q2;

public:

    // Push
    void Push(int value) {
        q2.push(value);

        while (!q1.empty()) {
            q2.push(q1.front());
            q1.pop();
        }

        swap(q1, q2);
    }

    // Pop
    void Pop() {
        if (Empty()) {
            cout << "Stack is Empty!" << endl;
            return;
        }

        q1.pop();
    }

    // Top
    int Top() {
        if (Empty()) {
            cout << "Stack is Empty!" << endl;
            return -1;
        }

        return q1.front();
    }

    // Empty
    bool Empty() {
        return q1.empty();
    }

    // Size
    int Size() {
        return q1.size();
    }
};

int main() {
    Stack s;

    s.Push(10);
    s.Push(20);
    s.Push(30);

    cout << "Top: " << s.Top() << endl;

    s.Pop();

    cout << "Top after Pop: " << s.Top() << endl;

    cout << "Size: " << s.Size() << endl;

    return 0;
}
