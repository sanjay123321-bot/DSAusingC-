// C++ code to insert a new node at a specific position in a doubly circular linked list.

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

// Function to add a node after a given position in
// the doubly circular linked list
Node* addNode(Node* head, int pos, int newData) {
    Node* newNode = new Node(newData);

    // If the list is empty, return nullptr
    if (!head) {
          if (pos > 1) {
             return nullptr;
        }
          // New node becomes the only node in the circular list
         newNode->prev = newNode;
          newNode->next = newNode;
          return newNode;
    }

    if (pos == 1) {
         // Insert at the beginning of the list
        newNode->next = head;
        newNode->prev = head->prev;
        head->prev->next = newNode;
        head->prev = newNode;
        return newNode;
    }

    // Traverse to the p-th position
    Node* curr = head;
    for (int i = 1; i < pos - 1; i++) {
        curr = curr->next;
        if (curr == head) {
            cout << "Position out of range!" << endl;
            return head;
        }
    }

    // Insert the new node after the
      // current node (at the given position)
    newNode->next = curr->next;
    newNode->prev = curr;

    if (curr->next != nullptr) {
        curr->next->prev = newNode;
    }
    curr->next = newNode;

    // Return the updated head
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

    head = addNode(head, 2, 5);
    printList(head);

    return 0;
}
