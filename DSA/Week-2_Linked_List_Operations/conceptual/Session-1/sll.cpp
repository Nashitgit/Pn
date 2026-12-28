//conceptual + my addition code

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
void print_list(Node* head)
{
    Node* tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << endl;
        tmp = tmp->next;
    }
}


int list_size(Node* head)
{
    int count = 0;
    while(head != NULL)
    {
        count++;
        head = head->next;
    }
    return count;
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

// void insert_at_any_pos(Node* head, int idx, int val) 
// {                                   
   
                    
//     Node* tmp = head;
//     for(int i = 0; i < idx-1; i++) 
//     {
//         tmp = tmp->next;
//     }    
//     Node* new_node = new Node(val);
//     new_node->next = tmp->next;        
//     tmp->next = new_node; 
// }

void insert_at_any_pos(Node* &head, Node* &tail, int idx, int val)
{
    if(idx < 0)
    {
        cout << "Invalid Index" << endl;
        return;
    }

    if(idx == 0)
    {
        insert_at_head(head, tail, val);
        return;
    }

   
    Node* tmp = head;
    for(int i = 0; i < idx-1; i++)
    {
        if(tmp == NULL)
        {
            break;
        }

        tmp = tmp->next;
    }

    if(tmp == NULL)
    {
        cout << "Invalid Index" << endl;
        return;
    }

    if(tmp->next == NULL)
    {
        insert_at_tail(head, tail, val);
        return;
    }
    

    Node* newnode = new Node(val);
    newnode->next = tmp->next;
    tmp->next = newnode;

}

void delete_at_head(Node *&head, Node *&tail)
{
    if(head == NULL)
        return;

    if(head->next == NULL)
    {
        delete head;
        head = NULL;
        tail = NULL;
        return;
    }

    Node* dltNode = head;
    head = head->next;
    delete dltNode;
}

void delete_at_tail(Node* &head, Node* &tail)
{
    if(head == NULL)
        return;
    if(head->next == NULL)
    {
        delete head;
        head = NULL;
        tail = NULL;
        return;
    }

    Node* tmp = head;
    while(tmp->next->next != NULL)
    {
        tmp = tmp->next;
    }
    delete tail;
    tail = tmp;
    tail->next = NULL;
    
}
void delete_at_any_pos(Node* &head, Node* &tail, int idx)
{
    if(idx < 0 || head == NULL)
    {
        cout << "Invalid Index" << endl;
        return;
    }
    if(idx == 0)
    {
        delete_at_head(head,tail);
        return;
    }

    Node* tmp = head;
    for(int i = 0; i < idx-1; i++)
    {
        tmp = tmp->next;
    }
    if(tmp->next == tail)
    {
        delete_at_tail(head, tail);
        return;
    }

    Node* deletenode = tmp->next;
    tmp->next = deletenode->next;
    delete deletenode;

}


int main()
{
    Node* head = NULL;
    Node* tail = NULL;

    while(true)
    {
        int val;
        cin >> val;

        if (val == -1)
            break;

        insert_at_tail(head, tail, val);

    }

    insert_at_head(head, tail, 100);
    insert_at_any_pos(head, tail, 3, 200);

    print_list(head);
    cout << "Size: " << list_size(head) << endl;

    
    return 0;
}