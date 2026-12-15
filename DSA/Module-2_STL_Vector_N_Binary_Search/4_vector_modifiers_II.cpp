/**
 * Modifiers
 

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
    vector<int> v = {1,2,3,2,5,2};

    //replace function vector er function na, karon v.(dot) nai
    //(range,2,100)
    replace(v.begin(),v.end(),2,100);// শুরু থেকে, শেষ পর্যন্ত replace করব, 2 কে replace করব, 100 দিয়ে
    // replace(v.begin(),v.end()-1,2,100);// last এর 2 বাদে replace

    for(int x : v)
    {
        cout << x << " ";
    }

    //find. 
    auto it = find(v.begin(),v.end(),200); //vector এর শুরু থেকে শেষ পর্যন্ত 200 খুঁজছি
    if(it == v.end()) //iterator pointer vector এর শেষে গেলে not found
    {
        cout << "Not Found";
    }
    else
    {
        cout << "Found" ;
    }

    cout << *it << endl; //find function value নিয়ে কাজ করে index নিয়ে না

    
    return 0;
}