/**
 
Question: Take a singly linked list as input, then print the maximum value of them.



Sample Input
Sample Output
2 4 1 3 5 4 2 5 -1
5
5 4 1 2 5 6 8 4 1 3 -1
8


 */

 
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

    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }

    tail->next = newnode;
    tail = tail->next;
}

int maximum_value(Node* head)
{
    int max = INT_MIN;
    for(Node* i = head; i != NULL; i=i->next)
    {
        if(i->val > max)
        {
            max = i->val;
        }
    }
    return max;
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
        insert_at_tail(head, tail, val);
    }

    print_linked_list(head);

    cout << "Max value: " << maximum_value(head) << endl;

    return 0;
}