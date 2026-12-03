
# 🎓 Student Management System

A console-based Student Management System developed in C++ to manage student records efficiently.

## 📌 Project Overview

This project demonstrates practical knowledge of C++ programming, data structures, input validation, and file handling.

## 🚀 Features

- Add new students
- Display all students
- Search students by ID
- Update student information
- Delete students
- Prevent duplicate student IDs
- Save student records to a file
- Automatically load saved records at startup

## 🛠️ Technologies Used

- C++17
- Standard Template Library (STL)
- Vectors and Structures
- File Handling (fstream)
- Git & GitHub
- Visual Studio Code
- G++ Compiler

## 📂 Project Structure

    Student-Management-System/
    ├── main.cpp
    ├── README.md
    └── students.txt (generated locally)

## ⚙️ Installation and Compilation

Clone the repository:

```bash
git clone https://github.com/jephte-dev/Student-Management-System.git
cd Student-Management-System
```

Compile the program:

```bash
g++ -std=c++17 -Wall -Wextra main.cpp -o student.exe
```

Run the program on Windows:

```powershell
.\student.exe
```

## 💻 Application Menu

```text
=================================
      STUDENT MANAGEMENT SYSTEM
=================================
1. Add Student
2. Display Students
3. Search Student
4. Exit
5. Update Student
6. Delete Student
7. Save Students
=================================
```

## 💾 Data Persistence

Student records are saved locally in a text file named
`students.txt`.

Select option 7 to save your changes before exiting.
Previously saved records are automatically loaded
when the application starts.

Decimal grades must use a decimal point (e.g. 1.5).

## 📚 Skills Demonstrated

- Structured programming
- CRUD operations
- Data structures
- References and iterators
- Input validation
- File input/output
- Debugging and manual testing
- Version control with Git

## 🔮 Future Improvements

- Object-oriented architecture
- Database integration with SQLite
- Graphical user interface
- Automated unit testing
- Improved input validation

## 👨‍💻 Author

**Jephte Legue Momene**

Applied Computer Science Student
at Hochschule Worms, Germany.

- GitHub: https://github.com/jephte-dev
- Portfolio: https://jephte-dev.github.io/

---

Developed as a personal learning project to strengthen
my C++ and software development skills.
