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
int arr[]={1,2,3,4,5,6};
int x=2;
int value=23;
Node * head=NULL;
Node *tail=head;
x--;
while(x--)
{
    Node *temp2;
    temp2->next=tail->next;
    tail->next=temp2;
}
Node * tail1;
tail1=head;
while(tail1)
{
    cout<<tail1->data<<" ";
    tail1=tail1->next;
}

    return 0;
}