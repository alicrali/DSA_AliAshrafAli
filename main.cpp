//Name Ali Ashraf Ali
//Track CloudPD
//lab1

#include <iostream>
using namespace std;

class Stack {
private:
    struct Node {
        int data;
        Node* next;

        Node(int value) {
            data = value;
            next = NULL;
        }
    };

    Node* top;

public:
    Stack() {
        top = NULL;
    }

    void push(int value) {
        Node* newNode = new Node(value);

        newNode->next = top;
        top = newNode;
    }

    void pop() {
        if (top == NULL) {
            cout << "Stack is empty!" << endl;
            return;
        }

        Node* temp = top;
        top = top->next;

        delete temp;
    }

    int peek() {
        if (top == NULL) {
            cout << "Stack is empty!" << endl;
            return -1;
        }

        return top->data;
    }

    bool isEmpty() {
        return top == NULL;
    }

    void clear() {
        while (top != NULL) {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }

    ~Stack() {
        clear();
    }

    Stack(const Stack&) = delete;
    Stack& operator=(const Stack&) = delete;
};

int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top: " << s.peek() << endl;

    s.pop();

    cout << "Top after pop: " << s.peek() << endl;

    s.clear();

    cout << "Is empty? " << s.isEmpty() << endl;

    return 0;
}
