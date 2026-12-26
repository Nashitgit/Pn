// https://www.hackerrank.com/contests/assignment-02-a-basic-data-structures-a-10/challenges/queries-6-1/problem?isFullScreen=true

#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

int linked_list_size(Node *head)
{
    int count = 0;
    while (head != NULL)
    {
        count++;
        head = head->next;
    }

    return count;
}
void print_linked_list(Node *head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}

void insert_at_head(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    newnode->next = head;
    head = newnode;
}

void insert_at_tail(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}

void delete_at_any_pos(Node *&head, Node *&tail, int idx)
{
    int sz = linked_list_size(head);

    // Invalid index
    if (idx < 0 || idx >= sz)
    {
        return;
    }

    // Delete head
    if (idx == 0)
    {
        Node *deleteNode = head;
        head = head->next;
        delete deleteNode;

        if (head == NULL)
        {
            tail = NULL;
        }
        return;
    }

    Node *tmp = head;

    for (int i = 0; i < idx - 1; i++)
    {
        tmp = tmp->next;
    }

    Node *deleteNode = tmp->next;
    tmp->next = deleteNode->next;

    // Update tail if deleting the last node
    if (deleteNode == tail)
    {
        tail = tmp;
    }

    delete deleteNode;
}

int main()
{

    Node *head = NULL;
    Node *tail = NULL;

    int q;
    cin >> q;
    while (q--)
    {

        int x, value;
        cin >> x >> value;

        if (x == 0)
        {
            insert_at_head(head, tail, value);
        }
        if (x == 1)
        {
            insert_at_tail(head, tail, value);
        }
        if (x == 2)
        {

            delete_at_any_pos(head, tail, value);
        }

        print_linked_list(head);
    }

    return 0;
}
