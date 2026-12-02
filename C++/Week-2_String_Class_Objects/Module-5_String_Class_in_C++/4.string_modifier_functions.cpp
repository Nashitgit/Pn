/*
Modifiers
s+= -> append another string.
s.append() -> append another string.
s.push_back() -> add character to the last of the string.
s.pop_back() -> remove the last character of the string.
s= -> assign string.
s.assign() -> assign string.
s.erase() -> erase characters from the string.
s.replace() -> replace a portion of the string.
s.insert() -> insert a portion to a specific position.

 */

#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Hello World ";
    string s2 = "Hi";

    // s += s2;    //adding two string together . (Better)
    // s.append(s2);   //adding two string together

    s.push_back('P'); // s += 'A'; better way

    s[1] = 'i';  // changing index

    s[16] = 'b'; //এটা add হবেনা কারণ এভাবে size extend হয়না, string size এর ভিতরে change হবে। +=, append, push_back এগুলো দিয়ে হয়


    s.pop_back(); 

    cout << s << endl;

    return 0;
}
