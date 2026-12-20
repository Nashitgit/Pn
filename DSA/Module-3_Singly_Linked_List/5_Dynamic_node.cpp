//Static Object return করার পর আমরা main function থেকে পাই, return না করলে আমরা পাবনা। কারণ execute হবার পর memory থেকে মুছে যায়।

//Node add করার ক্ষেত্রে Dynamic Node নিতে হবে কারণ function এর মাধ্যমে Node add করার সময় function এর কাজ শেষ হলে তা automatic memory থেকে মুছে যায়

// প্রথম Node কে আমরা head বলব

#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int val;
    Node* next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }

};


int main()
{

    // Node a(10); //static

    Node* head = new Node(10); // new keyword heap memory কে access করতে পারে। new Node(10), heap memory access করে একটি node create করে তার মধ্যে val হিসেবে 10, আর next হিসেবে NULL set করে দেয়।   Dynamic memory তে তৈরী হওয়া Node থেকে যে address return হবে সেটা store করছি static memory তে head নামক variable এ

    Node* a = new Node(20);
    Node* b = new Node(30);

    // a.next = &b; //static . 

    // (*head).next = a; //head যেহেতু pointer তাই dereference. সরাসরি a, কারণ a তে এখন already address store আছে। আগে a ছিল object

    head->next = a;
    a->next = b;

    cout << head->val << endl;
    cout << head->next->val << endl;





    
    return 0;
}