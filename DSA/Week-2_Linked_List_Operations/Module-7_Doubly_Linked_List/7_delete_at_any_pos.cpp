// given index এর আগের index এ আসতে হবে tmp pointer দিয়ে
// deletenode pointer যা given index এ থাকবে
// tmp এর next এ থাকবে given index এর পরের node
// given index এর পরের node এর prev এ থাকবে tmp
// delete node

#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node *prev;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

void print_forward(Node *head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << endl;
        tmp = tmp->next;
    }
}

void delete_at_any_pos(Node *head, int idx)
{
    Node *tmp = head;
    for (int i = 0; i < idx - 1; i++)
    {
        tmp = tmp->next;
    }
    Node *deletenode = tmp->next;
    tmp->next = tmp->next->next;
    tmp->next->prev = tmp; // tmp->next এখন given index এর পরের node কারণ আগের লাইনে tmp->next update করেছি
    delete deletenode;
}

int main()
{
    Node *head = new Node(10);
    Node *a = new Node(20);
    Node *tail = new Node(30);

    head->next = a;
    a->prev = head; //

    a->next = tail;
    tail->prev = a; //

    delete_at_any_pos(head, 1);

    print_forward(head);

    return 0;
}
