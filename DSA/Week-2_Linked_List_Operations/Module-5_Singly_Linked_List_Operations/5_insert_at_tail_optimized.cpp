////এখানে প্রতিবার একটি input এর জন্য head থেকে শুরু থেকে শেষ পর্যন্ত loop চালাতে হচ্ছে O(n)
//আমরা head node এর মত যদি last node একটি pointer এ রাখি তাহলেই solved
//new node tail এর শেষে connect করে দিলেই হয়ে যাবে. Complexity হবে O(1)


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

    if(head == NULL)  //corner case: linked list null হলে
    {
        head = newnode;
        tail = newnode; // tail ও update করতে হবে
        return;
    }

    // Node* tmp = head;
    // while(tmp->next != NULL) //এখানে প্রতিবার একটি input এর জন্য head থেকে শুরু থেকে শেষ পর্যন্ত loop চালাতে হচ্ছে O(n), tail track রাখলেই loop চালাতে হবে না
    // {                          
    //     tmp = tmp->next;
    // }
    // tmp->next = newnode;


    tail->next = newnode; //tail এর শেষে newnode add  // complexity O(1)
    // tail = tail->next; //newnode add হবার পরে tail update করে দিতে হবে
    tail = newnode; //tail->next আর newnode একই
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



int main()
{
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* tail = new Node(30);  // tail track রাখছি


    head->next = a;
    a->next = tail;

    insert_at_tail(head,tail, 200);
    insert_at_tail(head,tail, 300);

    print_linked_list(head);

    cout << "Tail = " << tail->val << endl;
    
    return 0;
}