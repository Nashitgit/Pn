#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s ;

    // for (int i = 0; i < s.size(); i++)   //এটি index, element নিয়ে কাজ করে
    // {
    //     cout << s[i] << endl;
    // }

    for(char c : s) //data_type var : string_var . char c প্রতিবার s থেকে একটি করে char নিবে ও print করবে. । এটি সরাসরি element নিয়ে কাজ করে, index নিয়ে না।
    {
        cout << c << endl;
    }

    return 0;
}