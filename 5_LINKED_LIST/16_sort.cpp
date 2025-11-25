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

int arr[]={1,1,2,2,2,2,1,1,0,0,0,0};
int index=0;
int size=sizeof(arr)/sizeof(arr[0]);
Node *head=NULL;

head=createlinkedlist(arr, index, size);
// Node* curr=head;
// Node * prev=head;
// curr=head->next;
// while(curr){
// if(curr->data==prev->data)
// {
// prev->next=curr->next;
// curr=prev->next;
// }
// else
// {
//     curr=curr->next;
//     prev=prev->next;
// }
// }
// sorting
Node * curr;
curr=head;
int count0=0;
int count1=0;
int count2=0;
while(curr)
{
    if(curr->data==0)
    {
        count0++;
    }
    else if(curr->data==1)
{
        count1++;
}   
else
{
    count2++;
}
curr=curr->next;
}

curr=head;
while(count0--)
{
    curr->data=0;
    curr=curr->next;
}
while(count1--)
{
    curr->data=1;
    curr=curr->next;
}
while(count2--)
{
    curr->data=2;
    curr=curr->next;
}

Node * temp=head;
while(temp)
{
    cout<<temp->data<<" ";
    temp=temp->next;
}

    return 0;

}

