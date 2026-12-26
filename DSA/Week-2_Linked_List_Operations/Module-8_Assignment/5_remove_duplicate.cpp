//https://www.hackerrank.com/contests/assignment-02-a-basic-data-structures-a-10/challenges/remove-duplicate-9-1/problem?isFullScreen=true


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

void print_linked_list(Node* head)
{
    Node* tmp = head;
    while(tmp != NULL)
    {
        cout << tmp->val << endl;
        tmp = tmp->next;
    }
}

void insert_at_tail(Node* &head, Node* &tail, int val)
{
    Node* newnode = new Node(val);
    if(head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;

}

bool has_duplicate_value(Node* head)
{
    for(Node* tmp = head; tmp->next != NULL; tmp=tmp->next ) // প্রথম node থেকে শেষের আগের node পর্যন্ত loop চলবে
    {
        for(Node* tmp2 = tmp->next; tmp2 != NULL; tmp2=tmp2->next) // প্রথম node এর পরের node থেকে শেষ  node পর্যন্ত loop চলবে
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
 
    Node* head = NULL;
    Node* tail = NULL;

    int val;
    while(1)
    {
        cin >> val;
        if(val == -1)
        {
            break;
        }
        insert_at_tail(head,tail,val);
    }

    print_linked_list(head);

  

    return 0;
}