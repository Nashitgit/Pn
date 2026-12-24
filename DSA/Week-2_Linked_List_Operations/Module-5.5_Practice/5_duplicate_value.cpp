/**
 Question: Create a singly linked list and check if the linked list contains any duplicate value. You can assume that the maximum value will be 100.


Sample Input    Output

5 4 8 6 2 1     NO


2 4 5 6 7 4     YES



 */



#include <bits/stdc++.h>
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

void print_linked_list(Node* head)
{
    Node* tmp = head;
    while(tmp != NULL)
    {
        cout << tmp->val << endl;
        tmp = tmp->next;
    }
}

//two pointers technique
bool has_duplicate_value(Node* head)
{
    for(Node* tmp = head; tmp->next != NULL; tmp=tmp->next ) // প্রথম node থেকে শেষের আগের node পর্যন্ত loop চলবে
    {
        for(Node* tmp2 = tmp->next; tmp2 != NULL; tmp2=tmp2->next) // প্রথম node এর পরের node থেকে শেষের  node পর্যন্ত loop চলবে
        {
            if(tmp->val == tmp2->val)
            {
                return true;
            }
        }
    }
    return false;
}

int main()
{

    Node* head = new Node(5);
    Node* a = new Node(4);
    Node* b = new Node(8);
    Node* c = new Node(5);
    Node* d = new Node(2);
    Node* tail = new Node(1);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = tail;

    // print_linked_list(head);

    if(has_duplicate_value(head))
    {
        cout << "YES"<< endl;
    }
    else
    {
        cout << "NO" << endl;
    }

    return 0;
}