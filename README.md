# 🗄️ Arnain Student Database (C++ File Handling)

[![Language](https://img.shields.io/badge/Language-C++-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)](https://isocpp.org/)
[![Storage](https://img.shields.io/badge/Persistence-Text_File_(fstream)-4B5563?style=for-the-badge)]()
[![Interface](https://img.shields.io/badge/Interface-CLI-111827?style=for-the-badge)]()

A console-based **Student Record Management System** implemented in **C++** using object-oriented encapsulation (`Arnain_DataBase`), structured records (`Student`), and sequential file I/O (`<fstream>`) backed by `studentDB.txt`.

---

## ✨ Features

- **Add Student Records (`addToADB`)**: Captures student name, unique roll number, and CGPA, appending new entries to `studentDB.txt` while preventing duplicate roll numbers.
- **Search & Display Single Record (`displayStudent`)**: Looks up a student by roll number and prints a formatted table row using `<iomanip>`.
- **Display All Records (`displayADB`)**: Reads and renders all stored student records in a tabular console layout.
- **Update Records (`updateRecord`)**: Supports updating a student's **Roll No.**, **Name**, **CGPA**, or **all three** fields sequentially using a temporary file (`tempStudentDB.txt`) swap.
- **Delete Records (`removeRecord`)**: Removes a matching student entry by rewriting remaining records to `tempStudentDB.txt`, deleting `studentDB.txt`, and renaming the temporary file.

---

## 🧱 Project Architecture

- **`struct Student`**: Holds `rollNo` (`int`), `name` (`char[100]`), and `CGPA` (`float`).
- **`class Arnain_DataBase`**:
  - **Private helpers**: `findRecord(int rollno)` and `addStudentRecord(const Student& s)`.
  - **Public interface**: `DataBase()` menu loop (`0`–`5`), `addToADB()`, `removeRecord()`, `displayStudent()`, `updateRecord()`, and `displayADB()`.
- **Data File**: `studentDB.txt` (auto-created/updated in the working directory during file operations).

---

## 📋 Menu Options

| Option | Action |
| :---: | :--- |
| `1` | Add Student's Record |
| `2` | Remove Student's Record |
| `3` | Display Particular Student Record |
| `4` | Update Particular Student Record (Roll No., Name, CGPA, or All) |
| `5` | Display All Students Records |
| `0` | Quit the program |

---

