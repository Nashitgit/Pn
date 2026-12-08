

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
    // if(l.marks > r.marks) //Descending
    // {
    //     return true;
    // }
    // else
    // {
    //     return false;
    // }

    return l.roll > r.roll;  //Shortcut
    // return l.marks >= r.marks;  //if marks is equal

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