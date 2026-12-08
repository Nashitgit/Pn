/*
input
6
Sakib 15 99
Rakib 18 99
Akib 27 89
Sifat 12 99
Rifat 11 89
Ifat 19 99

output:
Sifat 12 99
Sakib 15 99
Rakib 18 99
Ifat 19 99
Rifat 11 89
Akib 27 89


*/

#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string name;
    int roll;
    int marks;
};

//compare function return boolean data type

bool cmp(Student l, Student r)   // এখানে sort function থেকে নিজের মত করে যেকোনো ২টি করে element পাঠায় এবং মিলায় কোনভাবে sort করতে চায়। true return হলে sort function বুঝে serial ঠিক আছে , নাহলে sort function sorting করে
{
    // if(l.marks > r.marks) // sort as highest marks and if marks equal sort as roll in ascending
    // {
    //     return true;
    // }
    // else if(l.marks < r.marks)
    // {
    //     return false;
    // }
    // else
    // {
    //     if(l.roll < r.roll)
    //     {
    //         return true;
    //     }
    //     else
    //     {
    //         return false;
    //     }
    // }

    // cout << "Hello" << endl; // এভাবে check করা যায় sort function কতবার cmp function কে call করেছে

    if (l.marks == r.marks) //Shortcut
    {
        return l.roll < r.roll;
    }
    else
    {
        return l.marks > r.marks;
    }

    // return (l.marks == r.marks) ?  l.roll < r.roll : l.marks > r.marks; //ternary

  
}

int main()
{
    int n;
    cin >> n;
    Student a[n]; // array of object declare

    for (int i = 0; i < n; i++)
    {
        cin >> a[i].name >> a[i].roll >> a[i].marks;
    }

    sort(a, a + n, cmp); //custom compare function দিতে  হবে , কোন ভাবে sort করব বলে দেয়ার জন্য । এখান থেকে randomly 2টি করে element cmp function এ পাঠাবে

    for (int i = 0; i < n; i++)
    {
        cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl;
    }

    return 0;
}