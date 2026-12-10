//https://www.hackerrank.com/contests/final-a-introduction-to-c-for-dsa-a-10/challenges/find-jessica/problem?isFullScreen=true

#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);

    stringstream ss(s);
    string word;

    bool flag = false;

    while(ss >> word)
    {
        if(word == "Jessica")
        {
            flag = true;
            break;
        }
       
    }

    if(flag == true)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }



    return 0;
}