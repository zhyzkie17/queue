#include <iostream>
using namespace std;

class CircularQueue {
    int front, rear, capacity;
    int* queue;

public:
    CircularQueue(int size) {
        capacity = size;
        front = -1;
        rear = -1;
        queue = new int[capacity];
    }

    ~CircularQueue() {
        delete[] queue;
    }

    void enqueue(int data) {
        if ((rear + 1) % capacity == front) {
            cout << "Queue Overflow" << endl;
            return;
        }
        if (front == -1) front = 0;
        rear = (rear + 1) % capacity;
        queue[rear] = data;
    }

    int dequeue() {
        if (front == -1) {
            cout << "Queue Underflow" << endl;
            return -1; // Indicating underflow
        }
        int data = queue[front];
        if (front == rear) {
            front = -1;
            rear = -1;
        } else {
            front = (front + 1) % capacity;
        }
        return data;
    }

    bool isEmpty() {
        return front == -1;
    }

    bool isFull() {
        return (rear + 1) % capacity == front;
    }

    int peek() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return -1; // Indicating empty queue
        }
        return queue[front];
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return;
        }
        int i = front;
        while (true) {
            cout << queue[i] << " ";
            if (i == rear) break;
            i = (i + 1) % capacity;
        }
        cout << endl;
    }
};
    int main() { 
    int size;
        cout << "enter size of circular queue: ";
        cin >> size;
        CircularQueue cq(size); 

        
        int numElements;
        cout << "Enter number of elements to enqueue: ";
        cin >> numElements;

        for (int i = 0; i < numElements; ++i) {
            int data;
            cout << "Enter element " << (i + 1) << ": ";
            cin >> data;
            cq.enqueue(data);
        }

        cq.display();

        cout << "Dequeued: " << cq.dequeue() << endl;
        cq.display();

        cout << "Front element: " << cq.peek() << endl;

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
                    cq.enqueue(data);
                    break;
                }
                case 2: {
                    int dequeuedValue = cq.dequeue();
                    if (dequeuedValue != -1) {
                        cout << "Dequeued: " << dequeuedValue << endl;
                    }
                    break;
                }
                case 3: {
                    int frontValue = cq.peek();
                    if (frontValue != -1) {
                        cout << "Front element: " << frontValue << endl;
                    }
                    break;
                }
                case 4:
                    cq.display();
                    break;
            }
        } while (choice != 5);

        return 0;
    }