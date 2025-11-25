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

int main()
{
int arr[]={1,2,3,4,5,6};
Node *head=NULL;
Node *temp=NULL;
for(int i=0;i<6;i++)
{
if(head==NULL)
{
    head=new Node(arr[i]);
}
else
{
    Node * temp=new Node(arr[i]);
    temp=temp->next;
   

}

}
Node *tail;
 if(tail->next==head)
    {
        cout<<"it is the circular linked list";
    }
    else
    {
        cout<<" it is nt the circular linked list ";
    }

    return 0;
}