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


int count=0;
Node *temp=head;
while(temp)
{
    count++;
    temp=temp->next;
}
temp=head;
count= count/2-1;  // it is start from 0 indexing 
// count=count/2;  // start from 1 indexing 
while(count--)
{
    temp=temp->next;
}

// prinitng the linkedlist 
// Node * deepak;
// deepak=head;
// while(deepak!=NULL){
//     cout<<deepak->data<<" ";
//     deepak=deepak->next;

// }
cout<<temp->data;

    return 0;
}