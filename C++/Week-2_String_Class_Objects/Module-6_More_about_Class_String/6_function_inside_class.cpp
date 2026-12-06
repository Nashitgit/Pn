#include<bits/stdc++.h>
using namespace std;

class Student   //class
{
    public:
    string name;
    int roll;

    Student(string name, int roll) //constructor
    {
        this->name = name;
        this->roll = roll;
    }

    void hello() //function
    {
        cout << "Hello from " << name << endl;
    }

};


int main()
{
    
    Student sakib("Sakib khan", 11);

    // cout << sakib.name << endl;

    sakib.hello();  //accessing function inside class from a object

    Student rakib("Rakib Ahmed", 113);
    rakib.hello();

    return 0;
}