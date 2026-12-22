//fun function এর ভিতর থেকে pointer যে value কে point করছিল সেটা change করে অন্য value কে point করালে তা main function থেকে পাওয়া যায় না। কারণ main function এর p ও fun function এর p এর address same না


#include<bits/stdc++.h>
using namespace std;
void fun(int* p)
{
    // cout << "In fun Function: " << *p << endl; //10


    *p = 100; // function এর ভিতরে dereference করে value change করে দিলে সব জায়গাতেই change


    int y = 200;
    p = &y; //pointer যে value কে point করছিল সেটা change করে অন্য value কে point করছি

    cout << "In fun function address of p: " << &p << endl; // fun & main function p's address is different
}
int main()
{
    int x = 10;
    int* p = &x;

    fun(p);

    // cout << "In main Function: " << *p << endl;  //10


    // cout << x << endl; // 100


    cout << "In main function address of p: " << &p << endl; //address different from main function p





    return 0;
}