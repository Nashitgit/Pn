#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin,s);

    stringstream ss(s);
    string word;

    //শেষে space না রাখার জন্য: প্রথম word print করব আলাদাভাবে, তারপর বাকি word গুলোর আগে space নিয়ে print করব
    ss >> word; // প্রথম word
    reverse(word.begin(), word.end());
    cout << word;

    while( ss >> word) //যতক্ষণ পর্যন্ত word বের হবে চলবে
    {
        reverse(word.begin(), word.end());
        cout << " " << word ; //বাকি word print
    }

    return 0;
}