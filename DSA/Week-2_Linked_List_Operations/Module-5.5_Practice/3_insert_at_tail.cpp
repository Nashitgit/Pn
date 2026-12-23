/**
 Practice 0: Implement the following Operations for Singly Linked List

Create a Singly Linked List (Take input manually, not from the user)
Count the Size of the list
Display List
Insertion at Head
Insertion at Tail
Insertion at Specific Position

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
      return;
    }

    tail->next = newnode;
   //  tail = tail->next;
   tail = newnode;
 }

 void print_linked_list(Node* head)
 {
     Node* tmp = head;

     int count = 0; // for counting

    while(tmp != NULL)
    {
        cout << tmp->val << endl;
        tmp = tmp->next;

        count++;
    }
    cout << "Size of Linked List: " << count << endl;
 }

 int main()
 {

    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* tail = new Node(40);

    head->next = a;
    a->next = b;
    b->next = tail;

    insert_at_tail(head,tail,5);
    insert_at_tail(head,tail,9);

    print_linked_list(head);
     
    return 0;
 }