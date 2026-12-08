//Array এর index এ একটি করে object রাখা

#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    string name;
    int roll;
    int marks;
};

int main()
{
    int n;
    cin >> n;


    // int a[5]; //datatype arrayName[size];

    Student a[n]; //array of object declare

    for (int i = 0; i < n; i++)
    {
        cin.ignore(); //
        getline(cin, a[i].name);
        cin >> a[i].roll >> a[i].marks; // array এর index এ যেয়ে index এ থাকা object access করে মান set
    }

    for (int i = 0; i < n; i++)
    {
        cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl;;
    }



    return 0;
}