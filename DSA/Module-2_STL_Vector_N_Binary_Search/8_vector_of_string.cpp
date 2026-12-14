//String , Vector দুটোই array. দুইটা মিলে অনেকটা 2D array এর মত কাজ করে

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    cin.ignore();
    vector<string> v(n); //vector এর data type string রাখতে হবে

    for(int i = 0; i < n; i++)
    {
        // cin >> v[i];
        getline(cin, v[i]);
    }

    for(string s : v)
    {
        cout << s << endl;
    }

    return 0;
} 