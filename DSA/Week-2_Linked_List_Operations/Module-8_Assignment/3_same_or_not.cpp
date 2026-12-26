//https://www.hackerrank.com/contests/assignment-02-a-basic-data-structures-a-10/challenges/same-to-same-1/problem?isFullScreen=true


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

bool compare_linked_list(Node* head1, Node* head2)
{
    Node* i = head1; // linked list 1 এর জন্য i pointer
    Node* j = head2; // linked list 2 এর জন্য j pointer
    
    while(i != NULL && j != NULL) // শেষ পর্যন্ত loop চলবে
    {
        if(i->val != j->val) // কোনো একটি value সমান না হলে false
        {
            return false;
        }
        i = i->next;
        j = j->next;
    }

    if(i == NULL && j == NULL) // যদি সবগুলো value সমান পাই তাহলেই pointer শেষ পর্যন্ত যাবে 
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
 
    Node* head1 = NULL;
    Node* tail1 = NULL;

    Node* head2 = NULL;
    Node* tail2 = NULL;

    int val1;
    while(1)
    {
        cin >> val1;
        if(val1 == -1)
        {
            break;
        }
        insert_at_tail(head1,tail1,val1);
    }
    int val2;
    while(true)
    {
        cin >> val2;
        if(val2 == -1)
        {
            break;
        }
        insert_at_tail(head2,tail2,val2);
    }

    

    // print_linked_list(head);

  
    if(compare_linked_list(head1,head2))
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }



    return 0;
}