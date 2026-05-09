// C++ code of insert after given node in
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

// Function to insert a node after a given node in
// the doubly circular linked list
Node* insertAfterNode(Node* head, int newData, int givenData) {
    Node* newNode = new Node(newData);

      // If the list is empty, return nullptr
    if (!head) return nullptr;

    // Find the node with the given data
    Node* curr = head;
    do {
        if (curr->data == givenData) {

            // Insert the new node after the given node
            newNode->next = curr->next;
            newNode->prev = curr;

            curr->next->prev = newNode;
            curr->next = newNode;

            // If the given node was the last node,
              // update head's prev
            if (curr == head->prev) {
                head->prev = newNode;
            }

            // Return the updated head
            return head;
        }
        curr = curr->next;
    } while (curr != head);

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

    head = insertAfterNode(head, 5, 10);
    printList(head);

    return 0;
}
