#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;

void displayMenu() {
    cout << "\n========= VECTOR OPERATIONS MENU =========" << endl;
    cout << "1. Add element to vector" << endl;
    cout << "2. Insert element at a specific index" << endl;
    cout << "3. Delete an element by value" << endl;
    cout << "4. Delete an element by index" << endl;
    cout << "5. Sort the vector (Ascending)" << endl;
    cout << "6. Sort the vector (Descending)" << endl;
    cout << "7. Reverse the vector" << endl;
    cout << "8. Search for an element" << endl;
    cout << "9. Get size of the vector" << endl;
    cout << "10. Check if vector is empty" << endl;
    cout << "11. Print the vector" << endl;
    cout << "12. Clear the vector" << endl;
    cout << "13. Exit program" << endl;
    cout << "Enter your choice: ";
}

int main() {
    vector<int> v;
    int choice, element, index;

    while (true) {
        displayMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter element to add: ";
                cin >> element;
                v.push_back(element);
                cout << "Element added successfully!\n";
                break;

            case 2:
                cout << "Enter index and element: ";
                cin >> index >> element;
                if (index >= 0 && index <= v.size()) {
                    v.insert(v.begin() + index, element);
                    cout << "Element inserted successfully!\n";
                } else {
                    cout << "Invalid index!\n";
                }
                break;

            case 3:
                cout << "Enter element to delete: ";
                cin >> element;
                {
                    auto it = find(v.begin(), v.end(), element);
                    if (it != v.end()) {
                        v.erase(it);
                        cout << "Element deleted successfully!\n";
                    } else {
                        cout << "Element not found!\n";
                    }
                }
                break;

            case 4:
               
                cout << "Enter index to delete: ";
                cin >> index;
                if (index >= 0 && index < v.size()) {
                    v.erase(v.begin() + index);
                    cout << "Element deleted successfully!\n";
                } else {
                    cout << "Invalid index!\n";
                }
                break;

            case 5:
                sort(v.begin(), v.end());
                cout << "Vector sorted in ascending order!\n";
                break;

            case 6:
                sort(v.rbegin(), v.rend());
                cout << "Vector sorted in descending order!\n";
                break;

            case 7:
                reverse(v.begin(), v.end());
                cout << "Vector reversed successfully!\n";
                break;

            case 8:
                cout << "Enter element to search: ";
                cin >> element;
                if (find(v.begin(), v.end(), element) != v.end()) {
                    cout << "Element found in the vector!\n";
                } else {
                    cout << "Element not found!\n";
                }
                break;

            case 9:
                cout << "Size of vector: " << v.size() << endl;
                break;

            case 10:
                if (v.empty()) {
                    cout << "Vector is empty!\n";
                } else {
                    cout << "Vector is not empty!\n";
                }
                break;

            case 11:
                if (v.empty()) {
                    cout << "Vector is empty!\n";
                } else {
                    cout << "Vector elements: ";
                    for (int num : v) {
                        cout << num << " ";
                    }
                    cout << endl;
                }
                break;

            case 12:
                v.clear();
                cout << "Vector cleared!\n";
                break;

            case 13:
                cout << "Exiting program...\n";
                return 0;

            default:
                cout << "Invalid choice! Please try again.\n";
        }
    }

    return 0;
}
