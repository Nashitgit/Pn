//STL - Standard Template Library
//Vector কে template বলা হয়, কারণ যেকোনো data type এর বানানো যায়। string template না, কারণ শুধু একটি data type নিয়ে কাজ

//Vector is a part of STL.
// Vector is one kind of array, it works with dynamic array

/**
 * Vector Initialization
 * 
 vector<type>v;
Construct a vector with 0 elements.
O(1)

vector<type>v(N);
Construct a vector with N elements.
O(N)

vector<type>v(N,V);
Construct a vector with N elements and the value will be V.
O(N)

vector<type>v(v2);
Construct a vector by copying another vector v2.
O(N)

vector<type>v(A,A+N);
Construct a vector by copying all elements from an array A of size N.
O(N)


 */

#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v; // vector initialization

    vector<int> v1; //type-1      

    vector<int> v2(5); //type-2 : v2(size=5)

    vector<int> v3(5,1); //type-3    v3(size=5, array এর সবগুলো value 1)


    vector<int> v4 (v); // type-4 : v vector এর সবকিছু v4 এ copy

    int a[5] = {1,2,3,4,5}; // array copy করে vector এ রাখতে পারি
    vector<int> v5(a,a+5); //type-5 : a array এর সবকিছু v5 তে copy

    vector<int> v6 = {1,2,3,4,5}; // type-6


    for(int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    
    cout << v.size() << endl;

    return 0;
}