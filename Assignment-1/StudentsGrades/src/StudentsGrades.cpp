//============================================================================
// Name        : StudentsGrades.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================
#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    char getGrade() const {
        return grade;
    }

    void setGrade(char grade) {
        this->grade = grade;
    }

    float getMark() const {
        return mark;
    }

    void setMark(float mark) {
        this->mark = mark;
        this->grade = calculateGrade(mark);
    }

    const string& getName() const {
        return name;
    }

    void setName(const string &name) {
        this->name = name;
    }

    int getRollNo() const {
        return rollNo;
    }

    void setRollNo(int rollNo) {
        this->rollNo = rollNo;
    }

    // ✅ Correct grade logic
    char calculateGrade(float mark) {
        if (mark >= 90 && mark <= 100)
            return 'A';
        else if (mark >= 80)
            return 'B';
        else if (mark >= 70)
            return 'C';
        else if (mark >= 60)
            return 'D';
        else
            return 'F';
    }

    void acceptData(int rollNo, string name, float mark) {
        this->rollNo = rollNo;
        this->name = name;
        this->mark = mark;
        this->grade = calculateGrade(mark);
    }

    void displayData() const {
        cout << "Roll No : " << this->rollNo
             << "\tName : " << this->name
             << "\tMark : " << this->mark
             << "\tGrade : " << this->grade << endl;
    }

private:
    int rollNo;
    string name;
    float mark;
    char grade;
};

int main() {

    int n;
    cout << "Enter number of students you want to add: ";
    cin >> n;

    Student s;
    Student students[n];   // array of objects
    int count = 0;

    while (true) {
        int c;

        cout << "\n1. Accept Information"
             << "\n2. Display Information"
			 << "\n3. grade calculator"
             << "\n4. Exit"
             << "\nEnter choice: ";

        cin >> c;

        switch (c) {

        case 1: {
            if (count >= n) {
                cout << "Student limit reached!\n";
                break;
            }

            int roll;
            string name;
            float mark;

            cout << "Enter Roll No: ";
            cin >> roll;

            cout << "Enter Name: ";
            cin >> name;

            cout << "Enter Marks: ";
            cin >> mark;

            students[count].acceptData(roll, name, mark);
            count++;

            cout << "Student added successfully!\n";
            break;
        }

        case 2: {
            if (count == 0) {
                cout << "No student data available.\n";
                break;
            }

            cout << "\n--- Student List ---\n";
            for (int i = 0; i < count; i++) {
                students[i].displayData();
            }
            break;
        }

        case 3: {
            float marks;
            cout << "Enter Marks: ";
            cin >> marks;

            char c1 = s.calculateGrade(marks);

            cout << "Grade : " << c1 << endl;
            break;
        }

        case 4:
        	cout << "Exiting program...\n";
        	return 0;
        default:
            cout << "Invalid choice!\n";
        }
    }
}
