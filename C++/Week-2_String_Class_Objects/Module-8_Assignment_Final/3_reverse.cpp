//https://www.hackerrank.com/contests/final-a-introduction-to-c-for-dsa-a-10/challenges/reverse-it-8-2/problem?isFullScreen=true


#include<bits/stdc++.h>
using namespace std;
class Student 
{
    public:
    string nm;
    int cls;
    string s;
    int id;
};
int main()
{
    int n;
    cin >> n;

    Student a[n];

    for (int i = 0; i < n; i++)
    {
        cin >> a[i].nm >> a[i].cls >> a[i].s >> a[i].id;
    }

    for (int i = 0; i < n/2; i++) //swapping first and last element accordingly
    {
        swap(a[i].s, a[n-1-i].s);
    } 

    for (int i = 0; i < n; i++)
    {
        cout << a[i].nm << " " << a[i].cls << " " << a[i].s << " " << a[i].id << endl;
    }


    return 0;
}