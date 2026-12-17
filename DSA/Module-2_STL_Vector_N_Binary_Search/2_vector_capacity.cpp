/** Vector Capacity
 * 
 v.size()
Returns the size of the vector.
O(1)

v.max_size()
Returns the maximum size that the vector can hold.
O(1)

v.capacity()
Returns the current available capacity of the vector.
O(1)

v.clear()
Clears the vector elements. Do not delete the memory, only clear the value.
O(N)

v.empty()
Return true/false if the vector is empty or not.
O(1)


v.resize()
Change the size of the vector.
O(K); where K is the difference between new size and current size.

 */


#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v;

    cout << v.size() << endl;

    cout << v.capacity() << endl;
    v.push_back(10); // ১টি element add
    v.push_back(20); // আরো ১টি element add
    v.push_back(30); // আরো ১টি element add
    v.push_back(30); // আরো ১টি element add
    cout << v.capacity() << endl; // input অনুযায়ী capacity বাড়িয়ে নেয়। vector double করে capacity বাড়ায়, 4টি element add করার ফলে total capacity 4. কিন্তু যদি 5 টি add করি তখন capacity 8 করে ফেলবে। যখন আবার 8টি element add করার পর 9নম্বর add করতে যাবে তখন double হয়ে 16 হয়ে যাবে। 

    v.clear(); // size 0 করে দেয় কিন্তু value মুছে না
    cout << v[2] ; // 2 index এর value print করবে
    // আবার যদি নতুন value push করি তাহলে 0th index থেকেই আগের value সরিয়ে রাখা শুরু করবে

    v.empty(); // return 1/0 (true/false)

    v.resize(2); // size adjust করে বাড়ানো কমানো যায়
    v.resize(10); // বাকি ঘরগুলোতে 0 থাকবে
    v.resize(10, 6); // বাকি ঘরগুলোতে value 6 বসবে

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    

    return 0;
}