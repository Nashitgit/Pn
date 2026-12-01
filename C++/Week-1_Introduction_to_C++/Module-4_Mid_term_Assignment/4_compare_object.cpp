// https://www.hackerrank.com/contests/mid-term-a-introduction-to-c-for-dsa-a-10/challenges/who-is-it-4/problem?isFullScreen=true

#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    int id;
    string name;
    char section;
    int total_marks;
};

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        Student s1, s2, s3;

        cin >> s1.id >> s1.name >> s1.section >> s1.total_marks;
        cin >> s2.id >> s2.name >> s2.section >> s2.total_marks;
        cin >> s3.id >> s3.name >> s3.section >> s3.total_marks;

        int highest = max({s1.total_marks, s2.total_marks, s3.total_marks});

        if (s1.total_marks == highest && s1.id < s2.id && s1.id < s3.id)
        {
            cout << s1.id << " " << s1.name << " " << s1.section << " " << s1.total_marks << endl;
        }
        else if (s2.total_marks == highest && s2.id < s3.id)
        {
            cout << s2.id << " " << s2.name << " " << s2.section << " " << s2.total_marks << endl;
        }
        else
        {
            cout << s3.id << " " << s3.name << " " << s3.section << " " << s3.total_marks << endl;
        }
    }

    return 0;
}