// https://www.hackerrank.com/contests/assignment-02-a-basic-data-structures-a-10/challenges/search-12/problem?isFullScreen=true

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

int has_value(Node* &head, int x)
{
    int idx = 0;

    for (Node* tmp = head; tmp != NULL; tmp = tmp->next)
    {
        if(x == tmp->val)
        {
            return idx;
        }
        idx++;
    }

    return -1;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        Node *head = NULL;
        Node *tail = NULL;

        int val;
        while (true)
        {
            cin >> val;
            if (val == -1)
            {
                break;
            }

            insert_at_tail(head, tail, val);
        }

        int x;
        cin >> x;

        cout << has_value(head, x) << endl;


    }



    return 0;
}
