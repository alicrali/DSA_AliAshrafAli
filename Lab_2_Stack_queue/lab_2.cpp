//Name Ali Ashraf Ali
//Track CloudPD
//lab2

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





int Factorial(int n) {
    Stack s;

    for (int i = n; i >= 1; i--) {
        s.push(i);
    }

    int result = 1;

    while (!s.isEmpty()) {
        result *= s.peek();
        s.pop();
    }

    return result;
}




int main() {

cout << Factorial(5);
    return 0;
}
