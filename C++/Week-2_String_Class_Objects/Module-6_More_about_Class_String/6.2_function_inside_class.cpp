#include<bits/stdc++.h>
using namespace std;

class Student   //class
{
    public:
    string name;
    int roll;
    int math;
    int english;

    Student(string name,int roll, int math,int english) //constructor
    {
        this->name = name;
        this->roll = roll;
        this->math = math;
        this->english = english;
    }

    void total()
    {
        cout << "Total marks of " << name << " = " << math + english << endl;
    }

};


int main()
{
    
    Student sakib("Sakib khan", 11, 85, 92);
    sakib.total();  

    Student rakib("Rakib Ahmed", 13, 78, 80);
    rakib.total();

    return 0;
}