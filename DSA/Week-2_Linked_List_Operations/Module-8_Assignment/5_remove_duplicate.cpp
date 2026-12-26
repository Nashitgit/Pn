//https://www.hackerrank.com/contests/assignment-02-a-basic-data-structures-a-10/challenges/remove-duplicate-9-1/problem?isFullScreen=true

// 2 টি pointer tmp, tmp2 নিতে হবে
// prev নামে একটি pointer নিতে হবে, যা tmp2 এর previous node track রাখবে
// tmp প্রথম node এ এবং tmp2, tmp এর পরের node এ থাকবে
// tmp এর value ও tmp2 এর value সমান হলে duplicate node delete করতে হবে
// prev এর next এর সাথে tmp2 এর next connect করতে হবে
// delete tmp2 করে tmp2 কে prev->next এ নিয়ে যেতে হবে
// duplicate না হলে prev এবং tmp2 উভয়কে সামনে আগাতে হবে
// tmp সামনে আগাবে এবং একই process repeat হবে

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
        cout << tmp->val << " ";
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

void remove_duplicate_value(Node* head)
{
    for(Node* tmp = head; tmp != NULL; tmp=tmp->next ) // প্রথম node থেকে শেষের আগের node পর্যন্ত loop চলবে
    {
        Node* prev = tmp; //for previous node tracting
        for(Node* tmp2 = tmp->next; tmp2 != NULL; ) // প্রথম node এর পরের node থেকে শেষ  node পর্যন্ত loop চলবে
        {
            if(tmp->val == tmp2->val)
            {
                prev->next = tmp2->next;
                delete tmp2;
                tmp2 = prev->next; //delete node থেকে সরিয়ে পরের node এ
            }
            else
            {
                prev = tmp2;
                tmp2 = tmp2->next;
            }

        }
    }
    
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

    remove_duplicate_value(head);

    print_linked_list(head);

  

    return 0;
}