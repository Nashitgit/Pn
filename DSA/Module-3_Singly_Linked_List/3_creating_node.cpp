
//প্রতিটি node হয়: value + next node's momory address নিয়ে (not value's address)  

//Node এর প্রথম অংশকে Head বলে

#include<bits/stdc++.h>
using namespace std;

class Node
{
    public:
    int val; // here integer value
    // int *p; // int type না, কারণ পুরো node store করবে যেখানে value+address থাকবে
    Node *next; //pointer for storing memory address.to store whole node's address
};

int main()
{
    Node a, b, c; // ৩টি node declare করছে memory তে। প্রতিটি object এর একটি value, একটি address রয়েছে

    a.val = 10;
    b.val = 20;
    c.val = 30;

    a.next = &b; // a এর পরবর্তী node b এর address store
    b.next = &c;
    c.next = NULL;

    // cout << a.val << " " << b.val << " " << c.val << endl;

    cout << a.val << endl;
    cout << (*a.next).val << endl; // dereference করে a এর মাধ্যমে bএর value print. actually (*a.next) == b .
    cout << (*(*a.next).next).val << endl; // printing c's value

    cout << a.next->val << endl; // shortcut. printing b's value
    cout << a.next->next->val << endl; // printing c's value




    
    return 0;
}