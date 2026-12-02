#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Hello World";

    cout << s.size() << endl;   //string size

    cout << s.max_size() << endl;   //compiler সর্বোচ্চ কত সাইজের string রাখতে পারবে। pc অনুযায়ী difference হয়

    cout << s.capacity() << endl;   //returns current available capacity of the string.

    // s.clear();
    // cout << s << endl;  //clear the string. delete it

    if (s.empty() == true)      //return true/false if the string is empty.
    {
        cout << "Empty" << endl;
    }
    else
    {
        cout << "Not Empty" << endl;
    }


    s.resize(7);       // output Hello W : change the size of the string.
    // s.resize(15);       // we can increase size also . extra size will print garbage value
    s.resize(15, 'x');       // will replace the extra space with x
    cout << s << endl;




    return 0;
}