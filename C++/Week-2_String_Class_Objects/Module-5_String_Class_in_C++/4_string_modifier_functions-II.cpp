/*
Modifiers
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

    // s = "Gello"; // better way
    // s.assign(s2); 

    // s.erase(5); //erase from given index to last

    // s.erase(3, 2); // 3 index থেকে পরবর্তী 2টি index বাদ

    // s.replace(6, 5, "Bangladesh"); // 6th index এ যেয়ে 5 টি character সরিয়ে replace
    // s.replace(6, 0, "Bangladesh"); // output: Hello Bangladesh World

    s.insert(5, " Nas"); //output: Hello Nas World 

    

    cout << s << endl;

    return 0;
}
