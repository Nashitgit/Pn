#include<bits/stdc++.h>
using namespace std;
int main()
{
    // char s[10] = "Hello";
    // // s = "Gello" // পরে  array initialize করা যাবে না, string copy করে করা যায়
    // strcpy(s, "Gello"); //string copy


    // cout << s << endl;  //কোনো লুপ না চালিয়ে char array এক লাইনেই print করা যায়
    //                     // built in function string more powerful

    // char s[10] = "Hello";
    // char s2[10] = "Hello";
    // if (strcpy(s,s2) == 0)  //checking same string
    // {
    //     cout << "Same" << endl;
    // }



    // string s = "Hello";
    // s = "Gello";    //we can directly change 



    string s = "Hello";
    string s2 = "Hello";
    s = "Hi How are you";
    if (s == s2)  //checking same string
    {
        cout << "Same" << endl;
    }
    else
    {
        cout << "Not Same" << endl;
    }

    cout << s << endl;

    return 0;
}