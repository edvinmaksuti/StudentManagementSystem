
#include <iostream>
#include "student.h"

using namespace std;

extern Student students[100];
extern int studentCount;

void displayStudents() {
    if (studentCount == 0) {
        cout << "Ska student te regjistruar!\n";
        return;
    }

    for (int i = 0; i < studentCount; i++) {
        cout << "\nId e studentit: " << students[i].id;
        cout << "\nEmri: " << students[i].name;
        cout << "\nMbiemri: " << students[i].surname;
        cout << "\nNota: " << students[i].grade;
        cout << "\n----------------------\n";
    }
}
