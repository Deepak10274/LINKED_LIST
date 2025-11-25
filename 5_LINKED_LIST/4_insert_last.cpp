#include<iostream>
using namespace std;
 class Node{
    public:
    int data;
    Node * next;
    Node(int value){
        data=value;
        next=NULL;
    }
 };
int main()
{
int arr[]={1,2,3,4};
Node * head=NULL;
int end= sizeof(arr)/sizeof(arr[0]);
for(int i=0;i<end;i++)
{
    if(head==NULL)
    {
        head=new Node(arr[i]); // first elemet come here if the case of empty 
    }
    else
    {
        // the array is not empty 
        Node *tail=head;
        while(tail->next!=NULL)
        {
            tail=tail->next;
             
        }
       Node *temp=new Node(arr[i]);
       tail->next=temp;
    }
    }
    Node * deepak;
    deepak=head;
    while(deepak!=NULL)
    {
        cout<<deepak->data<<" ";
        deepak=deepak->next;
    }




    return 0;
}