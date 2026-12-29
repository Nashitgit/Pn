/*
Question: Take a singly linked list as input, then take q queries. In each query you will be given an index and value. You need to insert those values in the given index and print the linked list. If the index is invalid print “Invalid”.


Sample Input
10 20 30 -1
7
1 40
5 50
4 50
0 100
7 40
1 110
7 40

Sample Output
10 40 20 30
Invalid
10 40 20 30 50
100 10 40 20 30 50
Invalid
100 110 10 40 20 30 50
100 110 10 40 20 30 50 40


 */


//we can only insert in head, tail and between them
//insert size সংখ্যক index এর বেশি হলেই invalid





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
    cout << endl;
}

void insert_at_head(Node* &head, Node* &tail, int val)
{
    Node* newnode = new Node(val);
    if(head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    newnode->next = head;
    head = newnode;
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

void insert_at_any_pos(Node* &head, Node* &tail, int idx, int val)
{
    Node* newnode = new Node(val);

    Node* tmp = head;
    for(int i = 0; i < idx-1; i++)
    {
        tmp = tmp->next;
    }
    newnode->next = tmp->next;
    tmp->next = newnode;
}

int linked_list_size(Node *head)
{
    int count = 0;
    while(head != NULL) {
        count++;
        head = head->next;
    }

    return count;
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

    int q;
    cin >> q;
    while(q--)
    {
        int idx, value;
        cin >> idx>> value;

        if (linked_list_size(head)<idx) // index যদি size থেকে বড় হয় invalid
        {
            cout << "Invalid" << endl;
        }
        else if(idx == 0) // index 0 হলে head এ insert
        {
            insert_at_head(head, tail, value);
            print_linked_list(head);
        }
        else if(idx == linked_list_size(head)) //index size এর সমান হলে tail এ insert
        {
            insert_at_tail(head, tail, value);
            print_linked_list(head);
        }
        else //অন্যক্ষেত্রে insert any position
        {
            insert_at_any_pos(head, tail, idx, value);
            print_linked_list(head);
        }
        
    }


    return 0;
}

