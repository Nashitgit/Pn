//https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/B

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

void insert_at_tail(Node*& head, Node*& tail, int val)
{
    Node* newnode = new Node(val);

    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }

    tail->next = newnode;
    tail = newnode;
}

int search_linked_list(Node* head, int X)
{
    Node* tmp = head;
    int index = 0;

    while (tmp != NULL)
    {
        if (tmp->val == X)
        {
            return index;
        }

        tmp = tmp->next;
        index++;
    }

    return -1;
}


int main()
{
    int N;
    cin >> N;

    Node* head = NULL;
    Node* tail = NULL;

    for (int i = 0; i < N; i++)
    {
        int val;
        cin >> val;

        insert_at_tail(head, tail, val);
    }

    int X;
    cin >> X;

    cout << search_linked_list(head, X) << endl;

    return 0;
}
