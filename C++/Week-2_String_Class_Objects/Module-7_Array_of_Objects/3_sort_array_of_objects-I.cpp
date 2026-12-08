
/*
INPUT
6
Sakib 15 89
Rakib 18 65
Akib 27 75
Sifat 12 84
Rifat 11 83
Ifat 19 93


OUTPUT
Rakib 18 65
Akib 27 75
Rifat 11 83
Sifat 12 84
Sakib 15 89
Ifat 19 93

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

bool cmp(Student l, Student r)   // Custom Function.  এখানে sort function থেকে নিজের মত করে যেকোনো ২টি করে element পাঠায় এবং মিলায় কোনভাবে sort করতে চায়। true return হলে sort function বুঝে serial ঠিক আছে , নাহলে sort function sorting করে
{
    if(l.marks < r.marks) //sorting based on marks
    {
        return true;
    }
    else
    {
        return false;
    }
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

