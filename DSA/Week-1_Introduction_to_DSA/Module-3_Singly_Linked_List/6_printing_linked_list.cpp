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
    
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* c = new Node(40);

    head->next = a;
    a->next = b;
    b->next = c;

    // cout << head->val << endl;
    // cout << head->next->val << endl;
    // cout << head->next->next->val << endl;
    // cout << head->next->next->next->val << endl;



    // while(head != NULL)
    // {
    //     cout << head->val << endl;
    //     head = head->next; // head কে প্রতিবার সামনে আগাচ্ছি । এভাবে করা যাবে না কারণ head NULL এ যেয়ে শেষ হয়ে হারিয়ে যাবে। পরে আবার print করতে চাইলেও পাব না। পুরো linked list থাকবে না। এজন্য temp নিব
    // }


    Node* tmp = head;
    while(tmp != NULL)
    {
        cout << tmp->val << endl;
        tmp = tmp->next; 
    }

     tmp = head; //temp শেষে গেছিল, তাই আবার head এ নিয়ে আসা
    while(tmp != NULL)
    {
        cout << tmp->val << endl;
        tmp = tmp->next; 
    }


    return 0;
}