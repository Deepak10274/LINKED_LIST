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
int count=1;
Node *temp=head;
int k=1;
// while(temp)
// {
// count++;
// temp=temp->next;
// }
// count=count-k;
// if (count==0)
// {
//     Node * temp2=head;
//     head=head->next;
//     delete temp;
// }


// if(count==0)
// {
 
// }
// while(count--)
// {
//     prev=curr;
//     curr=curr->next;
// }
// prev->next=curr->next;
// delete curr;
Node * curr= head;
Node * prev=NULL;
if(k==1)
{
    head=NULL;
    cout<<"delete every node ";
}
while(curr)
{
    if(count==k)
    {
prev->next=curr->next;
delete curr;
curr=prev->next;
count=1;
    }
    else
{
   prev=curr;
    curr=curr->next;
    count++;
}
}


Node * temp3=head;
while(temp3)
{
    cout<<temp3->data<<" ";
    temp3=temp3->next;
}
return 0;
}
