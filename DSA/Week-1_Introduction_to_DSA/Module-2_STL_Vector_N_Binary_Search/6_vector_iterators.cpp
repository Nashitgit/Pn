/**
 Iterators


v.begin()
Pointer to the first element.
O(1)

v.end()
Pointer to the last element.
O(1)


 */

#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v = {1, 2, 3, 4, 5, 6};

    for (auto it = v.begin(); it < v.end(); it++) //auto automatic detect করে এটি কোন data type এর iterator
    {
        cout << *it << " ";
    }



        return 0;
}