
#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    int roll;
    int cls;
    double gpa;

    Student(int roll, int cls, double gpa)
    {

        this->roll = roll;
        this->cls = cls;
        this->gpa = gpa;
    }

};


int main()
{


    Student  rahim (45, 5, 3.2);

    new Student; //Dynamic Object: constructor না থাকলে এভাবে declare করা যায়


    cout << p->roll << " " << p->cls << " " << p->gpa << endl; 

    return 0;
}