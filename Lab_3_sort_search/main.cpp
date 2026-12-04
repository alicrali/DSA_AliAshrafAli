
#include <iostream>
using namespace std;

class LinkedList {
public:
    struct Node {
        int data;
        Node* next;
    };

    Node* head;

    Node* middle(Node* start, Node* last) {
        if (start == NULL)
            return NULL;

        Node* slow = start;
        Node* fast = start->next;

        while (fast != last) {
            fast = fast->next;

            if (fast != last) {
                slow = slow->next;
                fast = fast->next;
            }
        }

        return slow;
    }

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
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL" << endl;
    }

    bool binarySearch(int key) {
        Node* start = head;
        Node* last = NULL;

        while (start != last) {
            Node* mid = middle(start, last);

            if (mid == NULL)
                return false;

            if (mid->data == key)
                return true;

            else if (mid->data < key)
                start = mid->next;

            else
                last = mid;
        }

        return false;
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

    L.Insert(10);
    L.Insert(20);
    L.Insert(30);
    L.Insert(40);
    L.Insert(50);

    cout << "Linked List: ";
    L.display();

    int key;

    cout << "Enter value to search: ";
    cin >> key;

    if (L.binarySearch(key))
        cout << "Element Found" << endl;
    else
        cout << "Element Not Found" << endl;

    return 0;
}
