//আমরা main function এ pointer change করে যদি fun function থেকেও পেতে  চাই তাহলে pointer কে reference করে পাঠাতে হবে

#include<bits/stdc++.h>
using namespace std;
void fun(int* &p)  //&p করলেই 2 টি p এর ‍address same পাব
{
    
    int y = 200;
    p = &y; 

    cout << "In fun function address of p: " << &p << endl; // address same
}
int main()
{
    int x = 10;
    int* p = &x;

    fun(p);


    cout << "In main function address of p: " << &p << endl; // now address  is same





    return 0;
}