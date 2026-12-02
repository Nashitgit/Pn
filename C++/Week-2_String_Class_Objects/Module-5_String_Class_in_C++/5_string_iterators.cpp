//Iterator দিয়ে আমরা কোনো একটি Array or List এর শুরু বা শেষ পর্যন্ত যেতে পারি


/**
 Iterators
    s.begin() -> pointer to the first element.
    s.end() -> pointer to the next element after the last element of the string.

 */


#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Hello";

    // for (int i = 0; i < s.size(); i++)
    // {
    //     cout << s[i] << endl;
    // }

    cout << *s.begin() << endl;  //s.begin() একটি pointer যেটা point করে 0th index 
    cout << *(s.end() - 1) << endl;  //s.end() একটি pointer যেটা point করে (last + 1)th index 

    //Traversing using iterator
    // for (string:: iterator it = s.begin(); it <s.end(); it++)
    for (auto it = s.begin(); it < s.end(); it++) //after c++ v-11 auto keyword releases
    {
        cout << *it << endl;
    }

    return 0;
}