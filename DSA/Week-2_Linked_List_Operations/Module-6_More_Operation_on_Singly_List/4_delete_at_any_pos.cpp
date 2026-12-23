    //Linked list এর index থাকে না, কাল্পনিক ভাবে ধরে নেয়া হয়

//দেয়া index এর node কে deletenode নামে pointer এ রাখব
//দেয়া index এর ঠিক আগের index পর্যন্ত pointer আনতে হবে
//আগের index এর সাথে দেয়া index এর পরের index এর সাথে connection 
//Node delete (আগে delte করা যাবে না, serial maintain করতে হবে নাহলে পরবর্তী node এর সাথে connect করা যাবে না)



#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int val;
    Node* next;

    Node (int val)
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
        return;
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

void delete_at_any_pos(Node* head, int idx)
{
   Node* tmp = head;
   for(int i = 1; i < idx; i++)
   {
     tmp = tmp->next;
   }
   Node* deletenode = tmp->next; // node কে deletenode নামে pointer এ রাখছি
   tmp->next = tmp->next->next; //আগের index এর সাথে দেয়া index এর পরের index এর সাথে connection 
   delete deletenode; // node delete
   

}

int main()
{
    Node* head = NULL;
    Node* tail = NULL;

    int val;
    while(true) // O(n)  
    {
        cin >> val; // taking user input
        if(val == -1)
        {
            break;
        }
        insert_at_tail(head,tail,val); // O(1)
    }

    delete_at_any_pos(head,2);

    print_linked_list(head);

    return 0;
}
