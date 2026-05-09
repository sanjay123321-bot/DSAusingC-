// C++ code to insert before a given node in a doubly circular linked list.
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

// Function to insert a node before a given node in the doubly circular linked list
Node* insertBeforeNode(Node* head, int newData, int givenData) {
    Node* newNode = new Node(newData);

    // If the list is empty, return nullptr
    if (!head) return nullptr;

    // Find the node with the given data
    Node* curr = head;
    do {
        if (curr->data == givenData) {

            // Insert the new node before the given node
            newNode->next = curr;
            newNode->prev = curr->prev;

            curr->prev->next = newNode;
            curr->prev = newNode;

            // If the given node was the head,
              // update the head
            if (curr == head) {
                head = newNode;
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

    head = insertBeforeNode(head, 5, 30);
    printList(head);

    return 0;
}
