#include "menu.h"
#include "database.h"
#include <iostream>
#include <string>
#include <regex>
using namespace std;
void startMenu()
{
    regex name_pattern("[A-Za-z ]+");
    regex id_pattern("^\\d{6}$");

    int ch;
    do
    {
        cout << "***STUDENT MANAGEMENT SYSTEM MENU***" << endl;
        cout << "1. View Students" << endl;
        cout << "2. Add Students" << endl;
        cout << "3. Update Students" << endl;
        cout << "4. Delete Students" << endl;
        cout << "5. Search Students" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> ch;
        cin.ignore();
        string id, deleteId, searchId, updateId;
        string name, updateName;
        int studentId, deletionId, searchingId, updatingId;
        switch (ch)
        {
        case 1:
            cout << "Student List:" << endl;
            studentsListDisplay();
            break;

        case 2:
            cout << "Enter Student Details: " << endl;
            cout << "Enter Student ID:(6 Digits) ";
            do
            {
                getline(cin, id);
                if (!regex_match(id, id_pattern))
                {
                    cout << "Please enter 6 digits ID" << endl;
                    cout << "Enter Again:";
                }
            } while (!regex_match(id, id_pattern));
            studentId = stoi(id);
            cout << "Enter Student's Name: ";
            do
            {
                getline(cin, name);
                if (!regex_match(name, name_pattern))
                {
                    cout << "Number not allowed in name" << endl;
                    cout << "Enter Student's Name: ";
                }
                else
                {
                    addStudent(studentId, name);
                }
            } while (!regex_match(name, name_pattern));

            break;

        case 3:
            cout << "Enter the student's id to update the name: " << endl;
            do
            {
                getline(cin, updateId);
                if (!regex_match(updateId, id_pattern))
                {
                    cout << "Invalid ID!! Please enter valid 6 digits ID!!!" << endl;
                    cout << "Enter Again:";
                }
            } while (!regex_match(updateId, id_pattern));
            updatingId = stoi(updateId);
            searchStudent(updatingId);
            cout << "Enter the new name of the student:" << endl;
            getline(cin, updateName);
            if (!regex_match(updateName, name_pattern))
            {
                cout << "Number not allowed in name" << endl;
                cout << "Enter Student's Name: ";
            }
            else
            {
                updateStudent(updatingId, updateName);
            }
        while (!regex_match(updateName, name_pattern));
        break;

    case 4:
        cout << "Enter id of the student to be deleted:";
        do
        {
            getline(cin, deleteId);
            if (!regex_match(deleteId, id_pattern))
            {
                cout << "Invalid ID!! Please enter valid 6 digits ID!!!" << endl;
                cout << "Enter Again:";
            }
        } while (!regex_match(deleteId, id_pattern));
        deletionId = stoi(deleteId);
        deleteStudent(deletionId);
        cout << "Student deleted!!!" << endl;
        break;

    case 5:
        cout << "Enter id of the student to be searched:";
        do
        {
            getline(cin, searchId);
            if (!regex_match(searchId, id_pattern))
            {
                cout << "Invalid ID!! Please enter valid 6 digits ID!!!" << endl;
                cout << "Enter Again:";
            }
        } while (!regex_match(searchId, id_pattern));
        searchingId = stoi(searchId);
        searchStudent(searchingId);
        break;

    case 6:
        cout << "Exiting!!!";
        break;

    default:
        cout << "WRONG CHOICE!@!" << endl;
        break;
    }
}
while (ch != 6)
    ;
}
