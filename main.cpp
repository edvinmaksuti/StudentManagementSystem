
#include <iostream>
#include "student.h"

using namespace std;

int main() {
    int choice;

    do {
        cout << "\n=== STUDENT MANAGEMENT SYSTEM ===\n";
        cout << "1. Shto Student\n";
        cout << "2.  Shfaq Studentet\n";
        cout << "3. Kerko Studentet\n";
        cout << "4. Fshij Studentet\n";
        cout << "5. Dil nga programi\n";

        cout << "Zgjedh nje opsion: ";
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
             cout << "Kaloni Mire!\n";
             break;
          default:
             cout << "Zgjidhje e pa lejuar!\n";
        }

    } while (choice != 5);

    return 0;
}
