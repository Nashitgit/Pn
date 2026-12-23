//এখানে সব function দিয়ে করব 

/*
    - শুরুতে new node নিব
    - new node এর next এ head রেখে দিব
    - এখন new node কে head করে দিব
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

void insert_at_head(Node* &head, int val) //&head কারণ head pointer change হবে 
{
    Node* new_node = new Node(val); // new Node created
    new_node->next = head;         //new node এর next এ head রেখে দেওয়া মানেই তো linked list এর সাথে connect হয়ে গেল
    head = new_node;                //head এখন new node এ থাকবে। কারণ প্রথম Node head হয়
} 

void print_linked_list(Node* head) // COMPLEXITY: O(1)
{
    Node* tmp = head; //  temporary pointer এ head নিব যেন head change না হয়
    while(tmp != NULL) // pointer Null পর্যন্ত যেয়ে break করবে
    {
        cout << tmp->val << endl;
        tmp = tmp->next;    // tmp একবার করে পরের node এ যাবে
    }
}

int main()
{
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);

    head->next = a;
    a->next = b;


    insert_at_head(head,100); //function কে head & value pass করছি । কারণ head  ধরে linked list access করা যায়
    insert_at_head(head,200); 
    insert_at_head(head,300); 


    print_linked_list(head);

    return 0;
}