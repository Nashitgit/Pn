//deletenode pointer
// head change করে পরবর্তী node এ
//delete node . corner case: node একটিই থাকলে  সেটা delete করার পর tail কেও NULL এ  move করাতে হবে এবং return করতে হবে। নাহলে head->prev এ NULL set করতে যেয়ে error আসবে
//current head এর prev হবে NULL


#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int val;
    Node* next;
    Node* prev;
    
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

void print_forward(Node* head)
{
    Node* tmp = head;
    while(tmp != NULL)
    {
        cout << tmp->val << endl;
        tmp = tmp->next;
    }
}

void delete_at_head(Node* &head, Node* &tail)
{
    Node* deletenode = head;
    head = head->next;
    delete deletenode;
    if(head == NULL) // node একটিই থাকলে  সেটা delete করার পর tail কেও NULL এ  move করাতে হবে
    {
        tail = NULL;
        return;
    }
    head->prev = NULL;
}

int main()
{
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* tail = new Node(30);

    head->next = a;
    a->prev = head; //

    a->next = tail;
    tail->prev = a; //

  
    delete_at_head(head,tail);

    print_forward(head);


    return 0;
}



