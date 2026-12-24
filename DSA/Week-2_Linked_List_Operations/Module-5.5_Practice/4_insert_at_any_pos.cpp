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

    insert_at_any_pos(head,tail,2,9);
    insert_at_any_pos(head,tail,2,99);
    insert_at_any_pos(head,tail,5,999);

    print_linked_list(head);
     
    return 0;
 }