#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int value) {
        data = value;
        next = NULL;
    }
};

// Recursive linked list creation from array
Node* CreateLinkedList(int arr[], int index, int size) {
    if (index == size) {
        return NULL;
    }
    Node* temp = new Node(arr[index]);
    temp->next = CreateLinkedList(arr, index + 1, size);
    return temp;
}

// Function to find middle node (slow-fast pointer)
Node* findMiddle(Node* head) {
    if (head == NULL) return NULL; // empty list case

    Node* slow = head;
    Node* fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow; // slow will be at the middle node
}

// Helper function to print linked list
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    int arr[] = {3, 2, 4, 5};
    Node* head = CreateLinkedList(arr, 0, 4);

    cout << "Linked List: ";
    printList(head);

    Node* middle = findMiddle(head);
    // if (middle != NULL)
    //     cout << "Middle element = " << middle->data << endl;
    // else
    //     cout << "List is empty!" << endl;

    // return 0;
    // so we can also using this to print the calue 
    cout<<middle->data<<" ";
    return 0;
}
