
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


    Student  rahim (45, 5, 3.2);  // Static Object

    // new Student; //Dynamic Object: constructor না থাকলে এভাবে declare করা যায় । এখানে constructor থাকার জন্য error দেখায়

    Student* karim = new Student(10, 5, 4.56); //Dynamic Object. constructor  থাকলে value দিয়ে দিতে হয়
    // new keyword heap memory access করে Student class এর Dynamic object create করছে এবং roll, class, gpa store করছে । Stack memory তে karim নামে pointer, heap memory তে থাকা dynamic object এর address store করছে


    cout << rahim.roll << " " << rahim.cls << " " << rahim.gpa << endl; 
    cout << karim->roll << " " << karim->cls << " " << karim->gpa << endl; //pointer কে dereference করে print করছি

    return 0;
}