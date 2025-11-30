#include <iostream>
using namespace std;

class queue {
    int front, rear, capacity;
    int* queueArray;


public:
    queue(int size) {
        capacity = size;
        front = 0;
        rear = -1;
        queueArray = new int[capacity];
    }

    ~queue() {
        delete[] queueArray;
    }
    void enqueue(int data) {
        if (rear == capacity - 1) {
            cout << "Queue Overflow" << endl;
            return;
        }
        if (front == -1) front = 0;
        queueArray[++rear] = data;
    }

    int dequeue() {
        if (front > rear) {
            cout << "Queue Underflow" << endl;
            return -1; // Indicating underflow
        }
        return queueArray[front++];
    }

    bool isEmpty() {
        return front > rear;
    }

    bool isFull() {
        return rear == capacity - 1;
    }

    int peek() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return -1; // Indicating empty queue
        }
        return queueArray[front];
    }
    void display() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return;
        }
        for (int i = front; i <= rear; i++) {
            cout << queueArray[i] << " ";
        }
        cout << endl;
    }  
};
int main() {

    int size;
    cout << "enter size of queue: ";
    cin >> size;
    queue q(size); 

    
    int numElements;
    cout << "Enter number of elements to enqueue: ";
    cin >> numElements;

    for (int i = 0; i < numElements; ++i) {
        int data;
        cout << "Enter element " << (i + 1) << ": ";
        cin >> data;
        q.enqueue(data);
    }

    q.display();

    cout << "Dequeued: " << q.dequeue() << endl;
    q.display();

    cout << "Front element: " << q.peek() << endl;

    int choice;
    do {
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Display" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int data;
                cout << "Enter data to enqueue: ";
                cin >> data;
                q.enqueue(data);
                break;
            }
            case 2: {
                int dequeuedValue = q.dequeue();
                if (dequeuedValue != -1) {
                    cout << "Dequeued: " << dequeuedValue << endl;
                }
                break;
            }
            case 3: {
                int frontValue = q.peek();
                if (frontValue != -1) {
                    cout << "Front element: " << frontValue << endl;
                }
                break;
            }
            case 4:
                q.display();
                break;
            case 5:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    }
    while (choice != 5);

    return 0;   
}