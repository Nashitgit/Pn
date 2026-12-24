/**
 Question: Create a singly linked list and print the middle element. If there are multiple values in the middle print both.



Sample Linked List
Sample          Output
2 4 6 8 10      6

1 2 3 4 5 6     3 4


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


int main()
{
    Node* head = new Node(1);
    Node* a = new Node(2);
    Node* b = new Node(3);
    Node* c = new Node(4);
    Node* d = new Node(5);
    // Node* e = new Node(6);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    // d->next = e;

    // Step 1: Count total nodes
    int cnt = 0;
    Node* tmp = head;

    while(tmp != NULL)
    {
        cnt++;
        tmp = tmp->next;
    }

    // Step 2: Find middle position
    int mid = cnt / 2;

    // Step 3: Traverse to middle
    tmp = head;

    for(int i = 0; i < mid - 1; i++)
    {
        tmp = tmp->next;
    }

    // Step 4: Print middle node(s)
    if(cnt % 2 == 0)
    {
        cout << tmp->val << " " << tmp->next->val;
    }
    else
    {
        cout << tmp->next->val;
    }

    return 0;
}
