
#include <iostream>
using namespace std;

class LinkedList {
private:
    struct Node {
        int data;
        Node* next;
    };

    Node* head;

    void Swap(Node* a, Node* b) {
        int temp = a->data;
        a->data = b->data;
        b->data = temp;
    }

public:
    LinkedList() {
        head = NULL;
    }

    void Insert(int value) {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
            return;
        }

        Node* temp = head;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
    }

    void display() {
        Node* temp = head;

        while (temp != NULL) {
            cout << temp->data << " , ";
            temp = temp->next;
        }

        cout << endl;
    }

    void selectionSort() {
        Node* current = head;

        while (current != NULL) {
            Node* minNode = current;
            Node* temp = current->next;

            while (temp != NULL) {
                if (temp->data < minNode->data)
                    minNode = temp;

                temp = temp->next;
            }

            Swap(current, minNode);
            current = current->next;
        }
    }

    ~LinkedList() {
        while (head != NULL) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    LinkedList L;

    L.Insert(5);
    L.Insert(3);
    L.Insert(8);
    L.Insert(2);
    L.Insert(1);

    cout << "Before sorting: ";
    L.display();

    L.selectionSort();

    cout << "After sorting: ";
    L.display();

    return 0;
}
