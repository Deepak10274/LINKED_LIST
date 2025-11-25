#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node * next;
    Node(int value)
    {
        data=value;
        next=NULL;
    }
};
Node * createlinkedlist(int arr[],int index,int size)
{
 if(index==size)
 {
    return NULL;
 }
 Node *temp=new Node(arr[index]);
 temp->next=createlinkedlist(arr,index+1,size);
 return temp;
}

int main()
{

int arr[]={1,2,2,3,3,3,4,5};
int index=0;
int size=sizeof(arr)/sizeof(arr[0]);
Node *head=NULL;

head=createlinkedlist(arr, index, size);
Node* curr=head;
Node * prev=head;
curr=head->next;
while(curr){
if(curr->data==prev->data)
{
prev->next=curr->next;
curr=prev->next;
}
else
{
    curr=curr->next;
    prev=prev->next;
}
}

Node * temp=head;
while(temp)
{
    cout<<temp->data<<" ";
    temp=temp->next;
}

    return 0;

}

