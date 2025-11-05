#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insertAtBeginning(Node*& head, int value) {
    Node* newNode = new Node{value, head};
    head = newNode;
    cout << "Inserted at beginning successfully!" << endl;
}

void insertAtEnd(Node*& head, int value) {
    Node* newNode = new Node{value, nullptr};
    if (!head) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next) temp = temp->next;
        temp->next = newNode;
    }
    cout << "Inserted at end successfully!" << endl;
}

void insertAtPosition(Node*& head, int value, int pos) {
    if (pos < 1) {
        cout << "Invalid position!" << endl;
        return;
    }
    if (pos == 1) {
        insertAtBeginning(head, value);
        return;
    }
    Node* temp = head;
    for (int i = 1; temp && i < pos - 1; i++)
        temp = temp->next;

    if (!temp) {
        cout << "Position out of range!" << endl;
        return;
    }

    Node* newNode = new Node{value, temp->next};
    temp->next = newNode;
    cout << "Inserted at position " << pos << " successfully!" << endl;
}

void deleteByValue(Node*& head, int value) {
    if (!head) {
        cout << "List is empty!" << endl;
        return;
    }
    if (head->data == value) {
        Node* temp = head;
        head = head->next;
        delete temp;
        cout << "Deleted " << value << " successfully!" << endl;
        return;
    }
    Node* temp = head;
    while (temp->next && temp->next->data != value)
        temp = temp->next;

    if (!temp->next) {
        cout << "Value not found!" << endl;
        return;
    }

    Node* delNode = temp->next;
    temp->next = temp->next->next;
    delete delNode;
    cout << "Deleted " << value << " successfully!" << endl;
}

void deleteByPosition(Node*& head, int pos) {
    if (!head || pos < 1) {
        cout << "Invalid position!" << endl;
        return;
    }
    if (pos == 1) {
        Node* temp = head;
        head = head->next;
        delete temp;
        cout << "Deleted from position " << pos << " successfully!" << endl;
        return;
    }
    Node* temp = head;
    for (int i = 1; temp && i < pos - 1; i++)
        temp = temp->next;

    if (!temp || !temp->next) {
        cout << "Position out of range!" << endl;
        return;
    }

    Node* delNode = temp->next;
    temp->next = temp->next->next;
    delete delNode;
    cout << "Deleted from position " << pos << " successfully!" << endl;
}

void searchElement(Node* head, int value) {
    int pos = 1;
    while (head) {
        if (head->data == value) {
            cout << "Element " << value << " found at position " << pos  << endl;
            return;
        }
        head = head->next;
        pos++;
    }
    cout << "Element not found!" << endl;
}

void displayList(Node* head) {
    if (!head) {
        cout << "List is empty!" << endl;
        return;
    }
    cout << "Linked List: ";
    while (head) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

int getSize(Node* head) {
    int count = 0;
    while (head) {
        count++;
        head = head->next;
    }
    return count;
}

void reverseList(Node*& head) {
    Node* prev = nullptr;
    Node* curr = head;
    Node* next = nullptr;

    while (curr) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
    cout << "Linked List reversed successfully!" << endl;
}

void clearList(Node*& head) {
    while (head) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
    cout << "Linked List cleared!" << endl;
}

void displayMenu() {
    cout << "\n========= LINKED LIST MENU =========" << endl;
    cout << "1. Insert at Beginning" << endl;
    cout << "2. Insert at End" << endl;
    cout << "3. Insert at Position" << endl;
    cout << "4. Delete by Value" << endl;
    cout << "5. Delete by Position" << endl;
    cout << "6. Reverse List" << endl;
    cout << "7. Search Element" << endl;
    cout << "8. Display List" << endl;
    cout << "9. Get List Size" << endl;
    cout << "10. Clear List" << endl;
    cout << "11. Exit" << endl;
    cout << "Enter your choice: ";
}

int main() {
    Node* head = nullptr;
    int choice, value, position;

    while (true) {
        displayMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                insertAtBeginning(head, value);
                break;
            case 2:
                cout << "Enter value: ";
                cin >> value;
                insertAtEnd(head, value);
                break;
            case 3:
                cout << "Enter position and value: ";
                cin >> position >> value;
                insertAtPosition(head, value, position);
                break;
            case 4:
                cout << "Enter value to delete: ";
                cin >> value;
                deleteByValue(head, value);
                break;
            case 5:
                cout << "Enter position to delete: ";
                cin >> position;
                deleteByPosition(head, position);
                break;
            case 6:
                reverseList(head);
                break;
            case 7:
                cout << "Enter value to search: ";
                cin >> value;
                searchElement(head, value);
                break;
            case 8:
                displayList(head);
                break;
            case 9:
                cout << "Size of linked list: " << getSize(head) << endl;
                break;
            case 10:
                clearList(head);
                break;
            case 11:
                cout << "Exiting program..." << endl;
                clearList(head);
                return 0;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }
}
