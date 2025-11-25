#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node * next;
    Node * prev;
    Node(int value)
    {
        data=value;
        next=NULL;
        prev=NULL;
    }
};
int main()
{
Node *head;
head=NULL;
Node * tail=NULL;

int arr[]={1,2,3,4,5};
for(int i=0;i<5;i++)
{
if(head==NULL)
{
    head=new Node(arr[i]);
    tail=head;

}
else
{
    Node * temp;
    temp=new Node(arr[i]);
    tail->next=temp;
    temp->prev=tail;
    tail=temp;
}

}

int pos=2;
if(pos==0)
{
    if(head==NULL)
    {
        head=new Node(5);
    }
    else
    {
        Node * temp=new Node(5);
        temp->next=head;
        head->prev=temp;
        head=temp;
    }
}
else
{
Node * curr=head;
while(--pos)

{
    curr=curr->next;

}
if(curr->next==NULL)
{
    Node * temp=new Node(5);
    temp->prev=curr;
    curr->next=temp;
    curr=temp;
}
else{
    Node *temp=new Node(5);
    temp->next=curr->next;
    temp->prev=curr;
    curr->next=temp;
    temp->next->prev=temp; 
}
}
Node * deepak=head;
while(deepak)
{
    cout<<deepak->data<<" ";
    deepak=deepak->next;
}

    return 0;
}