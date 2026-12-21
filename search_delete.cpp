
#include <iostream>
#include "student.h"

using namespace std;

extern Student students[100];
extern int studentCount;

void searchStudent() {
    int id;

    cout << "Shkruaj id e studentit: ";
    cin >> id;

    for (int i = 0; i < studentCount; i++) {
        if (students[i].id == id) {
            cout << "Studenti nuk u gjete\n";
            cout << "Emri: " << students[i].name << "\n";
            cout << "Mbiemri: " << students[i].surname << "\n";
            cout << "Nota: " << students[i].grade << "\n";
            return;
        }
    }

    cout << "Student not found!\n";
}

void deleteStudent() {
    int id;

    cout << "Enter student ID to delete: ";
    cin >> id;

    for (int i = 0; i < studentCount; i++) {
        if (students[i].id == id) {
            for (int j = i; j < studentCount - 1; j++) {
                students[j] = students[j + 1];
            }

            studentCount--;
            cout  << "Studenti u fshi me sukses!\n";
             return;
            }
        }

            cout << "Studenti nuk eshte gjetur!\n";
}
