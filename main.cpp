#include <iostream>
#include <string>
#include <vector>
#include <limits>

using namespace std;

// Student structure
struct Student
{
    int id;
    string name;
    int age;
    double grade;
};

int main()
{

    vector<Student> students;
    int choice;

    while (true)
    {

        cout << "\n=================================" << endl;
        cout << "      STUDENT MANAGEMENT SYSTEM" << endl;
        cout << "=================================" << endl;

        cout << "1. Add Student" << endl;
        cout << "2. Display Students" << endl;
        cout << "3. Search Student" << endl;
        cout << "4. Exit" << endl;
        cout << "5. Update Student" << endl;
        cout << "6. Delete Student" << endl;
        cout << "\nEnter your choice: ";

        if (!(cin >> choice))
        {
            cout << "Invalid input! Enter a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice)
        {

        // Add Student
        case 1:
        {
            Student student;

            cout << "Enter student ID: ";
            if (!(cin >> student.id))
            {
                cout << "Invalid ID!" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                break;
            }

// Check for duplicate ID
bool duplicate = false;

for (const Student &existing : students)
{
    if (existing.id == student.id)
    {
        duplicate = true;
        break;
    }
}

if (duplicate)
{
    cout << "Error: Student ID already exists!" << endl;
    break;
}

         cout << "Enter student name: ";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            getline(cin, student.name);

            cout << "Enter student age: ";
            if (!(cin >> student.age))
            {
                cout << "Invalid age!" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                break;
            }

            cout << "Enter student grade: ";
            if (!(cin >> student.grade))
            {
                cout << "Invalid grade!" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                break;
            }

            students.push_back(student);

            cout << "\nStudent added successfully!" << endl;

            break;
        }

        // Display Students
        case 2:
        {

            if (students.empty())
            {
                cout << "No students found!" << endl;
            }
            else
            {
                cout << "\n===== STUDENT LIST =====" << endl;

                for (const Student &student : students)
                {
                    cout << "\nID: " << student.id << endl;
                    cout << "Name: " << student.name << endl;
                    cout << "Age: " << student.age << endl;
                    cout << "Grade: " << student.grade << endl;
                }
            }

            break;
        }

        // Search Student
        case 3:
        {

            int searchID;
            bool found = false;

            cout << "Enter student ID: ";

            if (!(cin >> searchID))
            {
                cout << "Invalid ID!" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                break;
            }

            for (const Student &student : students)
            {

                if (student.id == searchID)
                {

                    cout << "\nStudent found!" << endl;
                    cout << "ID: " << student.id << endl;
                    cout << "Name: " << student.name << endl;
                    cout << "Age: " << student.age << endl;
                    cout << "Grade: " << student.grade << endl;

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "Student not found!" << endl;
            }

            break;
        }

        // Exit
        case 4:

            cout << "Goodbye!" << endl;
            return 0;

// Update Student
case 5:
{
    int updateID;
    bool found = false;

    cout << "Enter student ID to update: ";

    if (!(cin >> updateID))
    {
        cout << "Invalid ID!" << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        break;
    }

    for (Student &student : students)
    {
        if (student.id == updateID)
        {
            found = true;
            Student updated = student;

            cout << "Enter new name: ";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            getline(cin, updated.name);

            cout << "Enter new age: ";

            if (!(cin >> updated.age))
            {
                cout << "Invalid age!" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                break;
            }

            cout << "Enter new grade: ";

            if (!(cin >> updated.grade))
            {
                cout << "Invalid grade!" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                break;
            }

            student = updated;

            cout << "Student updated successfully!" << endl;

            break;
        }
    }

    if (!found)
    {
        cout << "Student not found!" << endl;
    }

    break;
}

// Delete Student
case 6:
{
    int deleteID;
    bool found = false;

    cout << "Enter student ID to delete: ";

    if (!(cin >> deleteID))
    {
        cout << "Invalid ID!" << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        break;
    }

    for (auto it = students.begin(); it != students.end(); ++it)
    {
        if (it->id == deleteID)
        {
            students.erase(it);
            cout << "Student deleted successfully!" << endl;
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "Student not found!" << endl;
    }

    break;
}

default:

          cout << "Invalid choice! Please choose between 1 and 6." << endl;
          }
          }


    return 0;
}
