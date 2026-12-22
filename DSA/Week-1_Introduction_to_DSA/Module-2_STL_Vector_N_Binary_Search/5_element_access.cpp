/**
 Element access

Name
Details
Time Complexity
v[i]
Access the ith element.
O(1)

v.at(i)
Access the ith element.
O(1)

v.back()
Access the last element.
O(1)

v.front()
Access the first element.
O(1)


 */

 #include<bits/stdc++.h>
 using namespace std;
 int main()
 {
     vector<int> v = {1,2,3,4,5,6};

     cout << v[3] << endl; // accessing 3th index element

     cout << v.front() << endl; //accessing first element
     cout << v[0] << endl; // accessing first element

     cout << v.back() << endl; //accessing last element
    //  cout << v[v.size()-1] << endl; //accessing last element



     return 0;
 }