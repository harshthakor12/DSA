#include <iostream>
using namespace std;

int main() {
    int id[100], age[100], n = 0, choice, searchId;
    string name[100];
    float marks[100];

    do {
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Student";
        cout << "\n2. Display All Students";
        cout << "\n3. Search Student by ID";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "\nEnter Student ID: ";
                cin >> id[n];
                cin.ignore();

                cout << "Enter Student Name: ";
                getline(cin, name[n]);

                cout << "Enter Student Age: ";
                cin >> age[n];

                cout << "Enter Student Marks: ";
                cin >> marks[n];

                n++;
                cout << "\nStudent Added Successfully!\n";
                break;

            case 2:
                if(n == 0) {
                    cout << "\nNo student records found!\n";
                } else {
                    cout << "\n--- Student Records ---\n";
                    for(int i = 0; i < n; i++) {
                        cout << "\nStudent " << i + 1;
                        cout << "\nID: " << id[i];
                        cout << "\nName: " << name[i];
                        cout << "\nAge: " << age[i];
                        cout << "\nMarks: " << marks[i];

                        if(marks[i] >= 50)
                            cout << "\nResult: Pass";
                        else
                            cout << "\nResult: Fail";

                        cout << "\n----------------------";
                    }
                }
                break;

            case 3:
                cout << "\nEnter Student ID to Search: ";
                cin >> searchId;

                for(int i = 0; i < n; i++) {
                    if(id[i] == searchId) {
                        cout << "\nStudent Found!";
                        cout << "\nID: " << id[i];
                        cout << "\nName: " << name[i];
                        cout << "\nAge: " << age[i];
                        cout << "\nMarks: " << marks[i];
                        break;
                    }
                    if(i == n - 1) {
                        cout << "\nStudent Not Found!";
                    }
                }
                break;

            case 4:
                cout << "\nProgram Closed!";
                break;

            default:
                cout << "\nInvalid Choice!";
        }

    } while(choice != 4);

    return 0;
}