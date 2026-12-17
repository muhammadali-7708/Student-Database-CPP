#include<iostream>
#include <iomanip>
#include <fstream>

using namespace std;

struct Student
{
    int rollNo;
    char name[100];
    float CGPA;
};
class Arnain_DataBase
{
    bool findRecord(int rollno)
    {
        Student s;
        fstream fs("studentDB.txt", ios::in);
        while (!fs.eof())
        {
            fs >> s.rollNo;
            fs.ignore();
            fs.getline(s.name, 100);
            fs >> s.CGPA;
            if (rollno == s.rollNo)
            {
                fs.close();
                return true;
            }
        }
        fs.close();
        return false;
    }
    bool addStudentRecord(const Student& s)
    {
        if (findRecord(s.rollNo))
            return false;
        fstream fs("studentDB.txt", ios::app);
        fs << '\n' << s.rollNo;
        fs << '\n' << s.name;
        fs << '\n' << s.CGPA;
        fs.close();
        return true;
    }

public:
    void addToADB()
    {
        Student s;
        cin.ignore();
        cout << "\nEnter the Student's name: ";
        cin.getline(s.name, 100);
        do {
            cout << "\nEnter the Student's RollNo: ";
            cin >> s.rollNo;
        } while (findRecord(s.rollNo));
        cout << "\nEnter the Students's CGPA: ";
        cin >> s.CGPA;
        addStudentRecord(s);
        cout << "\nRecord added successfully...\n";
    }

    bool removeRecord(int rollNo)
    {
        fstream fs("studentDB.txt", ios::in);
        fstream temp("tempStudentDB.txt", ios::out);
        Student s;
        while (!fs.eof())
        {
            fs >> s.rollNo;
            fs.ignore();
            fs.getline(s.name, 100);
            fs >> s.CGPA;
            if (rollNo != s.rollNo)
            {
                temp << '\n' << s.rollNo;
                temp << '\n' << s.name;
                temp << '\n' << s.CGPA;
            }
        }
        temp.close();
        fs.close();
        remove("studentDB.txt");
        rename("tempStudentDB.txt", "studentDB.txt");
        return true;
    }

    void displayStudent(int rollNo)
    {
        fstream fs("studentDB.txt", ios::in);
        Student s;
        while (!fs.eof())
        {
            fs >> s.rollNo;
            fs.ignore();
            fs.getline(s.name, 100);
            fs >> s.CGPA;
            if (rollNo == s.rollNo)
            {
                cout << "\n==========================================================================";
                cout << "\n| Roll No.|                     Student's Name                    | CGPA |";
                cout << "\n==========================================================================\n";
                cout << '|' << left << setw(9) << s.rollNo << '|' << setw(55) << s.name << '|' << setw(6) << s.CGPA << '|' << '\n';
                cout << "--------------------------------------------------------------------------\n";
            }
        }
    }

    void updateStudentRollNo(int rollNo)
    {
        fstream fs("studentDB.txt", ios::in);
        fstream temp("tempStudentDB.txt", ios::out);
        Student s;
        while (!fs.eof())
        {
            fs >> s.rollNo;
            fs.ignore();
            fs.getline(s.name, 100);
            fs >> s.CGPA;
            if (rollNo == s.rollNo)
            {
                cout << "\nEnter the New Roll No. : ";
                cin >> rollNo;
                temp << '\n' << rollNo;
                temp << '\n' << s.name;
                temp << '\n' << s.CGPA;
            }
            else
            {
                temp << '\n' << s.rollNo;
                temp << '\n' << s.name;
                temp << '\n' << s.CGPA;
            }
        }
        temp.close();
        fs.close();
        remove("studentDB.txt");
        rename("tempStudentDB.txt", "studentDB.txt");
    }

    void updateStudentName(int rollNo)
    {
        fstream fs("studentDB.txt", ios::in);
        fstream temp("tempStudentDB.txt", ios::out);
        Student s;
        while (!fs.eof())
        {
            fs >> s.rollNo;
            fs.ignore();
            fs.getline(s.name, 100);
            fs >> s.CGPA;
            if (rollNo == s.rollNo)
            {
                cout << "\nEnter the New Name : ";
                char name[100];
                cin.ignore();
                cin.getline(name, 100);
                temp << '\n' << rollNo;
                temp << '\n' << name;
                temp << '\n' << s.CGPA;
            }
            else
            {
                temp << '\n' << s.rollNo;
                temp << '\n' << s.name;
                temp << '\n' << s.CGPA;
            }
        }
        temp.close();
        fs.close();
        remove("studentDB.txt");
        rename("tempStudentDB.txt", "studentDB.txt");
    }

    void updateStudentCGPA(int rollNo)
    {
        fstream fs("studentDB.txt", ios::in);
        fstream temp("tempStudentDB.txt", ios::out);
        Student s;
        while (!fs.eof())
        {
            fs >> s.rollNo;
            fs.ignore();
            fs.getline(s.name, 100);
            fs >> s.CGPA;
            if (rollNo == s.rollNo)
            {
                cout << "\nEnter the New CGPA : ";
                float CGPA;
                cin >> CGPA;
                temp << '\n' << rollNo;
                temp << '\n' << s.name;
                temp << '\n' << CGPA;
            }
            else
            {
                temp << '\n' << s.rollNo;
                temp << '\n' << s.name;
                temp << '\n' << s.CGPA;
            }
        }
        temp.close();
        fs.close();
        remove("studentDB.txt");
        rename("tempStudentDB.txt", "studentDB.txt");
    }

    void updateRecord()
    {
        cout << "\nSelect for: ";
        cout << "\n1.\tFor Updating Student's Roll No.";
        cout << "\n2.\tFor Updating Student's Name";
        cout << "\n3.\tFor Updating Student's CGPA";
        cout << "\n4.\tFor Updating All three";
        cout << "\n\t";
        int s, roll;
        cin >> s;
        cout << "\nEnter the Roll No. of which Record you want to change: ";
        do {
            cin >> roll;
            if (!findRecord(roll))
                cout << "\nInvalid RollNo";
        } while (!findRecord(roll));
        switch (s)
        {
        case 1:
            updateStudentRollNo(roll);
            break;
        case 2:
            updateStudentName(roll);
            break;
        case 3:
            updateStudentCGPA(roll);
            break;
        case 4:
            updateStudentRollNo(roll);
            updateStudentName(roll);
            updateStudentCGPA(roll);
            break;
        default:
            cout << "\nInvalid Input...";
        }
    }

    void displayADB()
    {
        fstream fs("studentDB.txt", ios::in);
        Student s;
        cout << "\n==========================================================================";
        cout << "\n| Roll No.|                     Student's Name                    | CGPA |";
        cout << "\n==========================================================================\n";
        while (!fs.eof())
        {
            fs >> s.rollNo;
            fs.ignore();
            fs.getline(s.name, 100);
            fs >> s.CGPA;
            cout << '|' << left << setw(9) << s.rollNo << '|' << setw(55) << s.name << '|' << setw(6) << s.CGPA << '|' << '\n';
            cout << "--------------------------------------------------------------------------\n";
        }
    }

    void DataBase()
    {
        int n;
        do
        {
            cout << "\n ===================================\n";
            cout << "| Welcome to the Fareed's DataBase. |\n";
            cout << " ===================================";
            cout << "\nSelect for:";
            cout << "\n1.\tFor Adding Student's Record.";
            cout << "\n2.\tFor Removing Student's Record.";
            cout << "\n3.\tFor Displaying Particular Student Record.";
            cout << "\n4.\tFor Updating Particular Student Record.";
            cout << "\n5.\tFor Displaying All Students Records.";
            cout << "\n0.\tFor Quiting the Fareed's DataBase.";
            int roll;
            cin >> n;
            switch (n)
            {
            case 1: // Adding Student's Record.
                addToFDB();
                break;
            case 2: // Removing Student's Record.
                cout << "\nEnter the RollNo of Student to be Removed: ";
                cin >> roll;
                if (removeRecord(roll))
                    cout << "\nRecord Removed...";
                else
                    cout << "\nNo Record found...";
                break;
            case 3: // Displaying a Student Record.
                cout << "\nEnter the RollNo. of Student to be Display: ";
                cin >> roll;
                if (!findRecord(roll))
                    cout << "\nRecord not found...";
                else
                {
                    displayStudent(roll);
                }
                break;
            case 4: // Updating record

                updateRecord();
                break;
            case 5: // Displaying all Records
                displayFDB();
                break;
            }

        } while (n != 0);
    }
};

int main()
{
    Arnain_DataBase ADB;
    ADB.DataBase();
    return 0;
}
