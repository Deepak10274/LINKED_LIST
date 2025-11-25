#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node * next;
    Node * prev;
    Node(int value)
    {
        data=value;
        next=NULL;
        prev=NULL;
    }
};
int main()
{
Node *head;
head=NULL;
if(head==NULL)
{
    head=new Node(5);

}
else
{
    Node * temp;
    temp=new Node(5);
    temp->next=head;
    head->prev=temp;
    head=temp;
}


Node * deepak=head;
while(deepak)
{
    cout<<deepak->data;
    deepak=deepak->next;
}

    return 0;
}