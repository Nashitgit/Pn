//আমরা main function এ pointer change করে যদি fun function থেকেও পেতে  চাই তাহলে pointer এর আগে &

#include<bits/stdc++.h>
using namespace std;
void fun(int* &p)  //&p 
{
    p = NULL;
}
int main()
{
    int x = 10;
    int* p = &x;

    fun(p);


    cout << "In main function address of p: " << &p << endl;  //NULL


    return 0;
}