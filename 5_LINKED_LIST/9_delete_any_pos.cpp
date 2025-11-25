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
// creating the linked list which is directly pointing the to the perticular pointer so we will use node to create 
Node * CreateLinkedList(int arr[],int index,int size){
    // for the prrinting the forward 
    // now we can passing the condition in it 
   
    
    
    
       if(index==size){
        return NULL;
       }

       
       
        Node *temp;
        temp= new Node(arr[index]);
       

       temp->next=CreateLinkedList(arr,index+1,size);
       return temp;
    
   

}
int main(){
Node *head;
head=NULL;
    
int arr[]={3,2,4,5};
head=CreateLinkedList(arr,0,4);


// if(head!=NULL)
// {
//     if(head->next==NULL)
//     {
//         // delete head;
//         // head=NULL;
//         Node * temp;
//         temp=head;
//         delete temp;
//         head=NULL;
//     }
//     else{
//         Node * curr=head;
//         Node * previouse=NULL;
//         while(curr->next!=NULL)
//         {
//             previouse=curr;
//             curr=curr->next;
//         }
//         previouse->next=curr->next;
//         delete curr;
//     }
// }

// if(head!=NULL)
// {
//     Node * tail=head;
//     head= head->next;
//     delete tail;
// }

// deleting the node of the any perticular position 
int x=2;
if(x==1)
{
    Node * temp=head;
    head=head->next;
    delete temp;
}
else
{
    Node * curr=head;
    Node * prev=NULL;
    x--;
    while(x--)
    {
        prev=curr;
        curr=curr->next;
    }
    prev->next=curr->next;
    delete curr; 
}

// prinitng the linkedlist 
Node * deepak;
deepak=head;
while(deepak!=NULL){
    cout<<deepak->data<<" ";
    deepak=deepak->next;

}

    return 0;
}