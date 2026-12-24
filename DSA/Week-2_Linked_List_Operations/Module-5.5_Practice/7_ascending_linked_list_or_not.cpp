/**

Question: Create a singly linked list and check if the linked list is sorted in ascending order.



Sample Linked List
Sample Output
1 5 6 8 9       YES
2 4 6 5 8 4     NO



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

bool is_ascending(Node* head)
{
    for(Node* tmp = head; tmp->next != NULL; tmp=tmp->next) 
    {
        if(tmp->val > tmp->next->val)
        {
            return false;
        }
    }

    return true;
}


int main()
{

    Node* head = new Node(1);
    Node* a = new Node(2);
    Node* b = new Node(3);
    Node* c = new Node(4);
    Node* d = new Node(5);
    Node* tail = new Node(6);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = tail;

    // print_linked_list(head);

    if(is_ascending(head))
    {
        cout << "YES"<< endl;
    }
    else
    {
        cout << "NO" << endl;
    }

    return 0;
}