/**
 Question: Take a singly linked list as input and sort it in descending order. Then print the list.


Sample Input
Sample Output
1 4 5 2 7 -1
7 5 4 2 1

20 40 30 10 50 60 -1
60 50 40 30 20 10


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

void insert_at_tail(Node* &head, Node* &tail, int val)
{
    Node* newnode = new Node(val);

    if(head == NULL)
    {
        head = newnode;
        tail = newnode;
    }

    tail->next = newnode;
    tail = newnode;

}

void print_linked_list(Node* head)
{
    Node* tmp = head;
    while(tmp != NULL)
    {
        cout << tmp->val << endl;
        tmp = tmp->next;
    }
}

//selection sort using two pointers technique
// for(int i = 0; i < n-1; i++)
// {
//     for(int j = 0; j < n; j++)
//     {

//     }
// }

void sort_linked_list(Node* head)
{
    for(Node* i = head; i->next != NULL; i=i->next) //প্রথম node থেকে শেষ node এর আগের node পর্যন্ত loop চলবে
    {
        for(Node* j = i->next; j != NULL; j=j->next) // প্রথম node এর পরের node থেকে শেষ node পর্যন্ত 
        {
            if(i->val < j->val) //desnding sort . 
            {
                swap(i->val,j->val); 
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
        insert_at_tail(head, tail, val);
    }

    sort_linked_list(head);

    print_linked_list(head);



    return 0;
}