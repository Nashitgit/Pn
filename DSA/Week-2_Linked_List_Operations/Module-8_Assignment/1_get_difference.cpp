//https://www.hackerrank.com/contests/assignment-02-a-basic-data-structures-a-10/challenges/get-difference/problem?isFullScreen=true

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

int maximum_value(Node* head)
{
    int mx = INT_MIN;
    for(Node* i = head; i != NULL; i=i->next)
    {
        if(i->val > mx)
            mx = i->val;
    }
    return mx;
}
int minimum_value(Node* head)
{
    int min = INT_MAX;
    for(Node* i = head; i != NULL; i=i->next)
    {
        if(i->val < min)
            min = i->val;
    }
    return min;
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

    // print_linked_list(head);

    int mx = maximum_value(head);
    int min = minimum_value(head);

    int difference = mx - min;

    cout << difference << endl;


    return 0;
}