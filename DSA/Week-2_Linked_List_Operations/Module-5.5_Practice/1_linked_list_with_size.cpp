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

 
// int list_size(Node *head)
// {
//     int count = 0;
//     while(head != NULL) {
//         count++;
//         head = head->next;
//     }

//     return count;
// }


 int main()
 {

    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* tail = new Node(40);

    head->next = a;
    a->next = b;
    b->next = tail;


    print_linked_list(head);

    // list_size(head);
     
    return 0;
 }