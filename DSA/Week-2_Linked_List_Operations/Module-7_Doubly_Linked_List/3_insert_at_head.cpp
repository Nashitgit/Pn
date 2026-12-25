//new node
//new node এর next এ current head এর address
//current head এর prev এ new node এর address
//head pointer change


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

void insert_at_head(Node* &head,Node* &tail, int val) //same as singly list , just a line for prev node connect
{
    Node* newnode = new Node(val);
    if(head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    newnode->next = head;
    head->prev = newnode; //prev node connect
    head = newnode;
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

    insert_at_head(head,tail,100);
    insert_at_head(head,tail,200);

    print_forward(head);


    return 0;
}



