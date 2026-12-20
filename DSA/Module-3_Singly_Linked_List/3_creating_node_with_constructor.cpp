


#include<bits/stdc++.h>
using namespace std;

class Node
{
    public:
    int val; // here integer value
    Node *next; //pointer for storing memory address.to store whole node's address

    Node(int val)
    {
        this->val = val;
        this->next = NULL; // প্রথমে NULL রাখছি, পরে change করে নিতে পারব
    }
};

int main()
{

   Node a(10), b(20), c(300);

    a.next = &b; // a এর পরবর্তী node b এর address store
    b.next = &c;

    // cout << a.val << " " << b.val << " " << c.val << endl;

    cout << a.val << endl;
    cout << (*a.next).val << endl; // dereference করে a এর মাধ্যমে bএর value print. actually (*a.next) == b .
    cout << (*(*a.next).next).val << endl; // printing c's value

    cout << a.next->val << endl; // shortcut. printing b's value
    cout << a.next->next->val << endl; // printing c's value




    
    return 0;
}