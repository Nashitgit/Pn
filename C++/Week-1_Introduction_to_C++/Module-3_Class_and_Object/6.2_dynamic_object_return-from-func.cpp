//5_ এ আমরা দেখেছি static object return করে পাওয়া যেত না, dynamic object return করে করা যায়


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

 Student* fun() // return type Student*. কারণ এখানে Student data type এর pointer return করছি
    {
        Student* karim = new Student(5, 3, 4.99);

        return karim;    // Dynamic object ব্যবহার করার জন্য return হবে
    }

int main()
{


    Student* p = fun();  //  receive typeও Student*


    cout << p->roll << " " << p->cls << " " << p->gpa << endl; //এখানে garbage value পাব কারণ এখানে memory address return করছে। আর return করার পর memory clear হয়ে গেছে। ফলে ওই address আর পাওয়া যাচ্ছে না।

    return 0;
}