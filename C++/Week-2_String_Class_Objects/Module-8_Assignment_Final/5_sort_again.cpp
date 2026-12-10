//https://www.hackerrank.com/contests/final-a-introduction-to-c-for-dsa-a-10/challenges/sort-it-again/problem?isFullScreen=true


#include<bits/stdc++.h>
using namespace std;
class Student 
{
    public:
    string nm;
    int cls;
    string s;
    int id;
    int math_marks;
    int eng_marks;
};

bool cmp(Student l, Student r)
{
 
    if(l.eng_marks == r.eng_marks)  //যদি eng marks সমান হয়  math marks অনুযায়ী descending sort
    {
        if(l.math_marks == r.math_marks) // যদি math marks সমান হয় id অনুযায়ী descending sort
        {
            return l.id < r.id;
        }
        else //math marks অনুযায়ী descending sort
        {
            return l.math_marks > r.math_marks;
        }
    }
    else //eng marks অনুযায়ী descending sort
    {
        return l.eng_marks > r.eng_marks;
    }
}

int main()
{
    int n;
    cin >> n;

    Student a[n];

    for (int i = 0; i < n; i++)
    {
        cin >> a[i].nm >> a[i].cls >> a[i].s >> a[i].id >> a[i].math_marks >> a[i].eng_marks;
    }

    sort(a, a+n, cmp); 

    for (int i = 0; i < n; i++)
    {
        cout << a[i].nm << " " << a[i].cls << " " << a[i].s << " " << a[i].id << " " << a[i].math_marks << " " << a[i].eng_marks << endl;
    }


    return 0;
}