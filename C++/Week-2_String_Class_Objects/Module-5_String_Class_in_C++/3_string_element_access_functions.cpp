/*
Element access
S[i] -> access the ith index of the string.
s.at(i) -> access the ith index of the string.
s.back() -> access the last element of the string.
s.front() -> access the first element of the string.

*/


#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;

    cout << s[2] << endl; //printing specific index of string
    cout << s.at(2) << endl; //same as []: using at() function
    
    cout << s.front() << endl; //access the first element
    cout << s.back() << endl; //access the last element
    cout << s[s.size()-1] << endl; //access the last element

    

    return 0;
}