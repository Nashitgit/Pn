

//head node কে deleteNode
//head কে ঠিক পরের node এ shift
//delete node


//node delete না করলেও হয়, কারণ linked list এ কোনো effect পড়েনা। delete করা good practice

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

void delete_at_head(Node* &head)
{
    Node* deletenode = head; //head node কে deleteNode
    head = head->next; //head কে ঠিক পরের node এ shift
    delete deletenode; //node delete . dynamic array,object,node এগুলোকে delete keyword দিয়ে delete করা যায়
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

    delete_at_head(head);

    print_linked_list(head);

    return 0;
}
