// C++ code of insert node at begin in
// doubly Circular linked list.
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int x) {
        data = x;
          next = nullptr;
          prev = nullptr;
    }
};


// Function to insert a node at the
// beginning of the doubly circular linked list
Node* insertAtBeginning(Node* head, int newData) {

    Node* newNode = new Node(newData);

    if (!head) {
        newNode->next = newNode->prev = newNode;
        head = newNode;
    } else {

        // List is not empty
          // Last node in the list
        Node* last = head->prev;

        // Insert new node
        newNode->next = head;
        newNode->prev = last;
        head->prev = newNode;
        last->next = newNode;

        // Update head
        head = newNode;
    }

    return head;
}

void printList(Node* head) {
    if (!head) return;
    Node* curr = head;
    do {
        cout << curr->data << " ";
        curr = curr->next;
    } while (curr != head);
    cout << endl;
}

int main() {

    // Linked List : 10<->20<->30
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->prev = head;
    head->next->next = new Node(30);
    head->next->next->prev = head->next;
    head->next->next->next = head;
    head->prev = head->next->next;

    head = insertAtBeginning(head, 5);
    printList(head);

    return 0;
}
