/**
 * Modifiers
 
v= or v.assign()
Assign another vector.
O(N) if sizes are different, O(1) otherwise.

v.push_back()
Add an element to the end.
O(1)

v.pop_back()
Remove the last element.
O(1)

v.insert()
Insert elements at a specific position.
O(N+K); where K is the number of elements to be inserted.

v.erase()
Delete elements from a specific position.
O(N+K); where K is the number of elements to be deleted.


replace(v.begin(),v.end(),value,replace_value)
Replace all the value with replace_value. Not under a vector.
O(N)

find(v.begin(),v.end(),V)
Find the value V. Not under a vector.
O(N)

 */


#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v = {1,2,3,4,5};
    vector<int> v2;


    v2 = v; // v2 তে v এর সব element assign. v.assign() দিয়েও করা যায়

    // for(int i = 0; i < v2.size(); i++)
    // {
    //     cout << v2[i] << " " ;
    // }

    for(int x : v2) // shortcut for loop. যদিও এটাতে index নিয়ে কাজ করা যায় না
    {
        cout << x << " ";
    }

    // v.push_back() // vector এর শেষে element add করে
    // v.pop_back() // vector এর শেষ থেকে element remove করে

    // v.insert(position, value)
    v.insert(v.begin()+2, 100); // 2th নম্বর index এ 100 insert
    //multiple element insert করা যায়
    vector<int> v3 = {2,4,7};
    v.insert(v.begin()+2, v3.begin(),v3.end()); // 2th number index এ multiple value insert. v3 শুরু থেকে শেষ পর্যন্ত insert   
    //position অনুযায়ী element erase করে
    v.erase(v.begin() + 1); // 1th number index থেকে value delete
    //multiple delete করা যায়। (starting, ending)
    v.erase(v.begin()+3, v.begin()+5); // 3th index থেকে 4th index delete. শেষ index এর ১ঘর আগে ধরে

    
    
    return 0;
}