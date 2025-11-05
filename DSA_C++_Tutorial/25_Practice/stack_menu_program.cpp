#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void push(Node*& top, int value) {
    Node* newNode = new Node{value, top};
    top = newNode;
    cout << "Pushed " << value << " onto the stack." << endl;
}

void pop(Node*& top) {
    if (!top) {
        cout << "Stack is empty! Cannot pop." << endl;
        return;
    }
    Node* temp = top;
    top = top->next;
    cout << "Popped " << temp->data << " from the stack." << endl;
    delete temp;
}

void peek(Node* top) {
    if (!top) {
        cout << "Stack is empty! No top element." << endl;
        return;
    }
    cout << "Top element: " << top->data << endl;
}

void displayStack(Node* top) {
    if (!top) {
        cout << "Stack is empty!" << endl;
        return;
    }
    cout << "Stack (Top -> Bottom): ";
    while (top) {
        cout << top->data << " ";
        top = top->next;
    }
    cout << endl;
}

int getSize(Node* top) {
    int count = 0;
    while (top) {
        count++;
        top = top->next;
    }
    return count;
}

void isEmpty(Node* top) {
    if (!top)
        cout << "Stack is empty."<< endl;
    else
        cout << "Stack is not empty."<< endl;
}

void clearStack(Node*& top) {
    while (top) {
        Node* temp = top;
        top = top->next;
        delete temp;
    }
    cout << "Stack cleared!"<< endl;
}

void displayMenu() {
    cout << "\n========= STACK OPERATIONS MENU =========" << endl;
    cout << "1. Push (Insert element onto stack)" << endl;
    cout << "2. Pop (Remove top element from stack)" << endl;
    cout << "3. Peek (Show top element)" << endl;
    cout << "4. Get Size of Stack" << endl;
    cout << "5. Check if Stack is Empty" << endl;
    cout << "6. Display Stack" << endl;
    cout << "7. Clear Stack" << endl;
    cout << "8. Exit Program" << endl;
    cout << "Enter your choice: ";
}

int main() {
    Node* top = nullptr; 
    int choice, value;

    while (true) {
        displayMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                push(top, value);
                break;
            case 2:
                pop(top);
                break;
            case 3:
                peek(top);
                break;
            case 4:
                cout << "Size of stack: " << getSize(top) << endl;
                break;
            case 5:
                isEmpty(top);
                break;
            case 6:
                displayStack(top);
                break;
            case 7:
                clearStack(top);
                break;
            case 8:
                cout << "Exiting program..." << endl;
                clearStack(top);
                return 0;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }
}
