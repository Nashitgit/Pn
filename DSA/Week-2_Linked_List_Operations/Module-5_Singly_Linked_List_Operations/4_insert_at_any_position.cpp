/**
 * let idx = 2,
    - দেয়া index এর আগের index এ থামতে হবে
    - existing 2nd node এর সাথে disconnect
    - প্রথমে 2nd node এ আসা new node এর সাথে ঠিক পরের node connect(যেই node disconnet তার সাথে) করতে হবে। তারপরে আগের node এর সাথে connect নাহলে পরের node হারিয়ে যাবে
    - 2nd node এ আসা new node এর সাথে ঠিক আগের 1st node connect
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

void insert_at_any_pos(Node* head, int idx, int val) //এখানে head change হবেনা তাই & নাই, & দিয়ে রাখলে সমস্যা নাই
{                                   //COMPLEXITY: O(N)
    Node* new_node = new Node(val);
                    
    Node* tmp = head;
    for(int i = 0; i < idx-1; i++) //যেই index এ insert করব তার আগের node এ এসে থামব
    {
        tmp = tmp->next;
    }    
    new_node->next = tmp->next;  //new node এর সাথে ঠিক পরের node connect(যেই node disconnet হবে তার সাথে)        
    tmp->next = new_node; //new node এর সাথে ঠিক আগের 1st node connect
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
    Node* b = new Node(30);

    head->next = a;
    a->next = b;

    insert_at_any_pos(head, 2, 100); //head, index, value
    insert_at_any_pos(head, 2, 200); 

    print_linked_list(head);

    return 0;
}