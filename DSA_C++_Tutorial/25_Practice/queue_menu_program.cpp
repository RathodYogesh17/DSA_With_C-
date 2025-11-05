#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class Queue {
private:
    Node* front;
    Node* rear;
    int size;

public:
    Queue() {
        front = rear = nullptr;
        size = 0;
    }

    void enqueue(int value) {
        Node* newNode = new Node{value, nullptr};
        if (!rear) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
        size++;
        cout << "Enqueued " << value << " into the queue." << endl;
    }

    void dequeue() {
        if (!front) {
            cout << "Queue is empty! Cannot dequeue." << endl;
            return;
        }
        Node* temp = front;
        front = front->next;
        if (!front) rear = nullptr; 
        delete temp;
        size--;
        cout << "Dequeued an element from the queue." << endl;
    }

    void peek() {
        if (!front) {
            cout << "Queue is empty! No front element." << endl;
            return;
        }
        cout << "Front element: " << front->data << endl;
    }

    void displayQueue() {
        if (!front) {
            cout << "Queue is empty!" << endl;
            return;
        }
        Node* temp = front;
        cout << "Queue (Front -> Rear): ";
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    int getSize() {
        return size;
    }

    void isEmpty() {
        if (!front)
            cout << "Queue is empty." << endl;
        else
            cout << "Queue is not empty." << endl;
    }

    void clearQueue() {
        while (front) {
            Node* temp = front;
            front = front->next;
            delete temp;
        }
        rear = nullptr;
        size = 0;
        cout << "Queue cleared!" << endl;
    }
};

void displayMenu() {
    cout << "\n========= QUEUE OPERATIONS MENU =========" << endl;
    cout << "1. Enqueue (Insert element into queue)" << endl;
    cout << "2. Dequeue (Remove front element from queue)" << endl;
    cout << "3. Peek (Show front element)" << endl;
    cout << "4. Get Size of Queue" << endl;
    cout << "5. Check if Queue is Empty" << endl;
    cout << "6. Display Queue" << endl;
    cout << "7. Clear Queue" << endl;
    cout << "8. Exit Program" << endl;
    cout << "Enter your choice: ";
}

int main() {
    Queue q;
    int choice, value;

    while (true) {
        displayMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> value;
                q.enqueue(value);
                break;
            case 2:
                q.dequeue();
                break;
            case 3:
                q.peek();
                break;
            case 4:
                cout << "Size of queue: " << q.getSize() << endl;
                break;
            case 5:
                q.isEmpty();
                break;
            case 6:
                q.displayQueue();
                break;
            case 7:
                q.clearQueue();
                break;
            case 8:
                cout << "Exiting program..." << endl;
                q.clearQueue();
                return 0;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }
}
