#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node * next;
    // Node(int value)
    // {
    //     data=value;
    //     next=NULL;
    // }
};
int main()
{
// STATICALLY CREATING THE NODE ;
// first creating the object of the node 
Node a1;
a1.data=12;
a1.next=NULL; // here we declered that the next of a1 will be null
cout<<a1.data;
cout<<endl;
cout<<a1.next<<" "; // if we not declered null than it will storing the address 
// of the next node 




    return 0;
}