// Singly Linked List: Singly Linked List বলা হয় কারণ connection একদিকে, উল্টাদিকে আসা যায় না। Reverse হয় না, Reversely print করেছিলাম।

//Doubly Linked List: প্রতিটা Node এ 2টি করে connection থাকে সামনে পেছনে উভয় node এর সাথেই। last node এর শেষে যেমন NuLL থাকে প্রথম node এর প্রথমেও NuLL থাকবে

#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int val;
    Node* next;
    Node* prev;
    
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

int main()
{
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* tail = new Node(30);

    head->next = a;
    a->prev = head; //

    a->next = tail;
    tail->prev = a; //

    return 0;
}



