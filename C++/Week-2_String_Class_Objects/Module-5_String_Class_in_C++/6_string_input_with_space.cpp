#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;

    // cin >> s;

    // cin.getline(s, 100); // this is for character input. এভাবে হবে না , কারণ string dynamic array. Dynamic array এর size থাকে না
    //char s[100]; //এভাবে হয়

    int x;
    cin >> x;

    cin.ignore(); //input এ enter থাকলে getline ব্যবহার করতে গেলে ignore ব্যবহার করতে হবে

    getline(cin, s); // syntax for string with space 


    cout << s << endl;
    cout << x << endl; 



    return 0;
}