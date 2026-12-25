//deletenode pointer
//tail pointer কে একধাপ পেছনে
//delete node
//আগের Node এর next NULL করে দিতে হবে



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

void print_forward(Node* head)
{
    Node* tmp = head;
    while(tmp != NULL)
    {
        cout << tmp->val << endl;
        tmp = tmp->next;
    }
}

void delete_at_tail(Node* &head, Node* &tail)
{
    Node* deletenode = tail;
    tail = tail->prev;
    delete deletenode; 
    if(tail == NULL) //একটি node থাকলে delete করার পরে tail NULL এ যায়, head কেও NULL নিতে হবে
    {
        head = NULL;
        return;
    } 

    tail->next = NULL;
}

int main()
{
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* tail = new Node(30);

    head->next = a;
    a->prev = head; //

    a->next = tail;
    tail->prev = a; //

  
    delete_at_tail(head,tail);

    print_forward(head);


    return 0;
}



