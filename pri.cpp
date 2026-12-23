#include <bits/stdc++.h>
using namespace std;

class priorityQueue {
private:
    int *arr;
    int rear;
    int size;

public:
    priorityQueue(int n) {
        size = n;
        rear = -1;
        arr = new int[size];
    }

    ~priorityQueue() {
        delete[] arr;
    }

    bool isEmpty() {
        return rear == -1;
    }

    bool isFull() {
        return rear == size - 1;
    }

    void Enqueue(int val) {
        if (isFull()) {
            cout << "Overflow" << endl;
            return;
        }

        int i = rear;
        while (i >= 0 && arr[i] > val) {
            arr[i + 1] = arr[i];
            i = i - 1;
        }
        arr[i + 1] = val;
        rear = rear + 1;

        cout << "The value is inserted: " << val << endl;
    }

    int dequeue() {
        if (isEmpty()) {
            cout << "Underflow" << endl;
            return -1;
        }
        int item = arr[rear];
        rear = rear - 1;
        return item;
    }

    int peek() {
        if (isEmpty()) {
            cout << "Underflow" << endl;
            return -1;
        }
        return arr[rear];
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return;
        }
        for (int i = rear; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    int n, choice, val;
    cout << "Enter the size: ";
    cin >> n;

    priorityQueue pq(n);

    do {
        cout << "\n1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Display" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter the number: ";
            cin >> val;
            pq.Enqueue(val);
            break;
        case 2:
            cout << "Dequeued element: " << pq.dequeue() << endl;
            break;
        case 3:
            cout << "Front element: " << pq.peek() << endl;
            break;
        case 4:
            pq.display();
            break;
        case 5:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
        }
    } while (choice != 5);

    return 0;
}