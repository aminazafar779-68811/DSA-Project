#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
    int id;
    string name;
    float marks;
    int attendance;
    Student* next;

    Student(int i, string n, float m, int a)
    {
        id = i;
        name = n;
        marks = m;
        attendance = a;
        next = NULL;
    }
};

class StudentManagementSystem
{
private:
    Student* head;

public:
    StudentManagementSystem()
    {
        head = NULL;
    }

    void addStudent(int id, string name, float marks, int attendance)
    {
        Student* newStudent = new Student(id, name, marks, attendance);

        if (head == NULL)
        {
            head = newStudent;
        }
        else
        {
            Student* temp = head;
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = newStudent;
        }

        cout << "Student Added Successfully!\n";
    }

    void displayStudents()
    {
        if (head == NULL)
        {
            cout << "No student records found.\n";
            return;
        }

        Student* temp = head;

        cout << "\n----- Student Records -----\n";

        while (temp != NULL)
        {
            cout << "ID: " << temp->id << endl;
            cout << "Name: " << temp->name << endl;
            cout << "Marks: " << temp->marks << endl;
            cout << "Attendance: " << temp->attendance << "%" << endl;
            cout << "---------------------------\n";

            temp = temp->next;
        }
    }

    void searchStudent(int id)
    {
        Student* temp = head;

        while (temp != NULL)
        {
            if (temp->id == id)
            {
                cout << "\nStudent Found!\n";
                cout << "ID: " << temp->id << endl;
                cout << "Name: " << temp->name << endl;
                cout << "Marks: " << temp->marks << endl;
                cout << "Attendance: " << temp->attendance << "%" << endl;
                return;
            }

            temp = temp->next;
        }

        cout << "Student not found.\n";
    }

    void updateStudent(int id)
    {
        Student* temp = head;

        while (temp != NULL)
        {
            if (temp->id == id)
            {
                cout << "Enter New Name: ";
                cin.ignore();
                getline(cin, temp->name);

                cout << "Enter New Marks: ";
                cin >> temp->marks;

                cout << "Enter New Attendance: ";
                cin >> temp->attendance;

                cout << "Student Updated Successfully!\n";
                return;
            }

            temp = temp->next;
        }

        cout << "Student not found.\n";
    }

    void deleteStudent(int id)
    {
        if (head == NULL)
        {
            cout << "List is empty.\n";
            return;
        }

        Student* temp = head;
        Student* prev = NULL;

        if (temp->id == id)
        {
            head = temp->next;
            delete temp;

            cout << "Student Deleted Successfully!\n";
            return;
        }

        while (temp != NULL && temp->id != id)
        {
            prev = temp;
            temp = temp->next;
        }

        if (temp == NULL)
        {
            cout << "Student not found.\n";
            return;
        }

        prev->next = temp->next;
        delete temp;

        cout << "Student Deleted Successfully!\n";
    }
};

int main()
{
    StudentManagementSystem sms;

    int choice, id, attendance;
    string name;
    float marks;

    do
    {
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter Name: ";
            getline(cin, name);

            cout << "Enter Marks: ";
            cin >> marks;

            cout << "Enter Attendance (%): ";
            cin >> attendance;

            sms.addStudent(id, name, marks, attendance);
            break;

        case 2:
            sms.displayStudents();
            break;

        case 3:
            cout << "Enter Student ID to Search: ";
            cin >> id;

            sms.searchStudent(id);
            break;

        case 4:
            cout << "Enter Student ID to Update: ";
            cin >> id;

            sms.updateStudent(id);
            break;

        case 5:
            cout << "Enter Student ID to Delete: ";
            cin >> id;

            sms.deleteStudent(id);
            break;

        case 6:
            cout << "Exiting Program...\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}