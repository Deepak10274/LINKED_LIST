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

// Node * head;
// head= new Node(12);
// cout<<head->data;
// cout<<endl;
// cout<<head->next;
int arr[]={2,3,4,5};
Node * head;
head=NULL;
for(int i=0;i<4;i++){
    if(head==NULL){
    head=new Node(arr[i]);
}

else{
    Node* temp;
    temp=new Node(arr[i]);
   
    temp->next=head;
    head= temp;
}
}
// print the value
Node *temp=head;
while(temp!=NULL){
    cout<<temp->data;
     cout<<endl;
    temp=temp->next;
}
    return 0;
 }