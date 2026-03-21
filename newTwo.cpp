#include <iostream>
#include <vector>
using namespace std;

// Template Class
template <class T>
class Student {
private:
    T id;
    string name;

public:
    // Constructor
    Student(T i, string n) {
        id = i;
        name = n;
    }

    // Getter for ID
    T getId() {
        return id;
    }

    // Display function
    void display() {
        cout << "ID: " << id << ", Name: " << name << endl;
    }
};

// Function to add student
template <class T>
void addStudent(vector<Student<T>> &students) {
    T id;
    string name;

    cout << "Enter ID: ";
    cin >> id;
    cout << "Enter Name: ";
    cin >> name;

    students.push_back(Student<T>(id, name));
    cout << "Student added successfully!\n";
}

// Display all students
template <class T>
void displayStudents(vector<Student<T>> &students) {
    if (students.empty()) {
        cout << "No students found.\n";
        return;
    }

    for (auto &s : students) {
        s.display();
    }
}

// Search student by ID
template <class T>
void searchStudent(vector<Student<T>> &students, T id) {
    for (auto &s : students) {
        if (s.getId() == id) {
            cout << "Student Found:\n";
            s.display();
            return;
        }
    }
    cout << "Student not found.\n";
}

// Remove student by ID
template <class T>
void removeStudent(vector<Student<T>> &students, T id) {
    for (auto it = students.begin(); it != students.end(); ++it) {
        if (it->getId() == id) {
            students.erase(it);
            cout << "Student removed successfully.\n";
            return;
        }
    }
    cout << "Student not found.\n";
}

// Main function
int main() {
    vector<Student<int>> students; // using int as ID type
    int choice, id;

    do {
        cout << "\n===== Student Management Menu =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Remove Student by ID\n";
        cout << "4. Search Student by ID\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addStudent(students);
            break;
        case 2:
            displayStudents(students);
            break;
        case 3:
            cout << "Enter ID to remove: ";
            cin >> id;
            removeStudent(students, id);
            break;
        case 4:
            cout << "Enter ID to search: ";
            cin >> id;
            searchStudent(students, id);
            break;
        case 0:
            cout << "Exiting program...\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}