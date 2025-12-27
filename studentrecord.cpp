#include <iostream>
using namespace std;

int main() {
    int choice;
    cout << "Student Record System\n";
    cout << "1. Add Student\n";
    cout << "2. Display Students\n";
    cout << "3. Exit\n";
    cout << "Enter choice: ";
    cin >> choice;

    if(choice == 1) {
        cout << "Student added successfully.\n";
    }
    else if(choice == 2) {
        cout << "Displaying students...\n";
    }
    else {
        cout << "Exit.\n";
    }

    return 0;
}
