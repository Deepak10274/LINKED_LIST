//  #include<iostream>
//  using namespace std;
//  class Node{
//     public:
//     int data;
//     Node * next;
//     Node(int value){
//         data=value;
//         next=NULL;
//     }
//  };
//  int main()
//  {

// // Node * head;
// // head= new Node(12);
// // cout<<head->data;
// // cout<<endl;
// // cout<<head->next;
// int arr[]={2,3,4,5};
// Node * head;
// head=NULL;
// for(int i=0;i<4;i++){
//     if(head==NULL){
//     head=new Node(arr[i]);
// }

// else{
//     Node* temp;
//     temp=new Node(arr[i]);
   
//     temp->next=head;
//     head= temp;
// }
// }
// // print the value
// Node *temp=head;
// while(temp!=NULL){
//     cout<<temp->data;
//      cout<<endl;
//     temp=temp->next;
// }


// while(head!=NULL)
// {
//  Node *tail=head;
// head=head->next;
// delete tail;
// }

// while(head)
// {
//     cout<<head->data<<" ";
//     head=head->next;
// }
//     return 0;
//  }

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

if(head!=NULL)
{
    Node * tail=head;
    head= head->next;
    delete tail;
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