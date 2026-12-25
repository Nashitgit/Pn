/**
 Question: Take two singly linked lists as input and check if their sizes are same or not.

Sample Input
2 1 5 3 4 9 -1
1 2 3 4 5 6 -1
Sample Output:
YES

5 1 4 5 -1
5 1 4 -1
NO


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

    if(head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }

    tail->next = newnode;
    tail = newnode;
}

int size_of_linked_list(Node* head)
{
    Node* tmp = head;
    int count = 0;
    while (tmp != NULL)
    {
        count++;
        tmp = tmp->next;
    }

    return count;
}

int main()
{
    Node* head = NULL;
    Node* tail = NULL;

    Node* head2 = NULL;
    Node* tail2 = NULL;


    int val;
    while(true)
    {
        cin >> val;
        if(val == -1)
        {
            break;
        }

        insert_at_tail(head, tail, val);
    }

    int val2;
    while(true)
    {
        cin >> val2;
        if(val2 == -1)
        {
            break;
        }

        insert_at_tail(head2, tail2, val2);
    }



    // print_linked_list(head);
    // print_linked_list(head2);

    // cout << "Size: " << size_of_linked_list(head);

    int size1 = size_of_linked_list(head);
    int size2 = size_of_linked_list(head2);

    if(size1 == size2)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
        
    }

    
    return 0;
}