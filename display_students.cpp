
#include <iostream>
#include "student.h"

using namespace std;

extern Student students[100];
extern int studentCount;

void displayStudents() {
    if (studentCount == 0) {
        cout << "No students registered!\n";
        return;
    }

    for (int i = 0; i < studentCount; i++) {
        cout << "\nStudent ID: " << students[i].id;
        cout << "\nName: " << students[i].name;
        cout << "\nSurname: " << students[i].surname;
        cout << "\nGrade: " << students[i].grade;
        cout << "\n----------------------\n";
    }
}
