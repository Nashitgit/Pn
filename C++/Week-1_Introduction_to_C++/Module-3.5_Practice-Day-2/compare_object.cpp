/*

Question: Create three static objects with the help of the constructor of the following class.
Student
{
    name;
    roll;
    section;
    math_marks;
    cls;
}
Then compare those 3 objects and print who got the highest math_marks and print his/her name.

*/

#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int roll;
    char section;
    int math_marks;
    int cls;

    Student(string name, int roll, char section, int math_marks, int cls)
    {
        this->name = name;
        this->roll = roll;
        this->section = section;
        this->math_marks = math_marks;
        this->cls = cls;
    }
};

int main()
{

    Student student1("Rahim", 1, 'A', 99, 9);
    Student student2("Karim", 2, 'B', 100, 10);
    Student student3("Salim", 3, 'C', 79, 8);

    int highest = max({student1.math_marks, student2.math_marks, student3.math_marks});

    if (student1.math_marks == highest)
    {
        cout << student1.name << endl;
    }
    else if (student2.math_marks == highest)
    {
        cout << student2.name << endl;
    }
    else 
    {
        cout << student3.name << endl;
    }

    return 0;
}
