//new node
//given index এর আগে পর্যন্ত pointer tmp
//new node এর next এ given index node(replacable node) . Serially আগে এই node connect করতে হবে নাহলে পরের node হারিয়ে যাবে
//given index's node এর prev এ new node
//point থাকা node এর next এ new node
//new node এর prev এ point থাকা node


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

//head & tail বাদে যেকোনো position এ insert
void insert_at_any_pos(Node* head, int idx, int val) //same as singly list , just a line for prev node connect
{
    Node* newnode = new Node(val);
    Node* tmp = head;
    for(int i = 0; i < idx-1; i++)
    {
        tmp = tmp->next;
    }
    newnode->next = tmp->next;
    tmp->next->prev = newnode;
    tmp->next = newnode;
    newnode->prev = tmp;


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

    insert_at_any_pos(head,2,100);
    insert_at_any_pos(head,1,200);

    print_forward(head);


    return 0;
}



