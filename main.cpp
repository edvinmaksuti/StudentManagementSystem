
#include <iostream>
#include "student.h"

using namespace std;

int main() {
    int choice;

    do {
        cout << "\n=== STUDENT MANAGEMENT SYSTEM ===\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Exit\n";

        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addStudent();
                break;
            case 2:
                displayStudents();
                break;
            case 3:
                searchStudent();
                break;
            case 4:
                deleteStudent();
                break;
            case 5:
                cout << "Goodbye!\n";
                break;
            default:
                cout << "Invalid option!\n";
        }

    } while (choice != 5);

    return 0;
}
