
#include <iostream>
using namespace std;

class InsertionSort {
private:
    int arr[100];
    int n;

public:
    void Insert() {
        cout << "Enter number of elements: ";
        cin >> n;

        for (int i = 0; i < n; i++) {
            cout << "Enter element " << i + 1 << ": ";
            cin >> arr[i];
        }
    }

    void display() {
        for (int i = 0; i < n; i++) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }

    void insertionSort() {
        for (int i = 1; i < n; i++) {
            int key = arr[i];
            int j = i - 1;

            while (j >= 0 && arr[j] > key) {
                arr[j + 1] = arr[j];
                j--;
            }

            arr[j + 1] = key;
        }
    }
};

int main() {
    InsertionSort obj;

    obj.Insert();

    cout << "Before sorting: ";
    obj.display();

    obj.insertionSort();

    cout << "After sorting: ";
    obj.display();

    return 0;
}
