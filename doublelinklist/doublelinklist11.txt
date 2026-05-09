//C++ Code for Searching in Doubly Linked List
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int new_data) {
        data = new_data;
        next = nullptr;
        prev = nullptr;
    }
};

// Function to find the position of an integer
// in a doubly linked list
int search(Node* head, int x) {
    Node* curr = head;
    int pos = 0;

    // Traverse the doubly linked list
    while (curr != nullptr && curr->data != x) {
        pos++;
        curr = curr->next;
    }

    // If the integer is not present
    if (curr == nullptr || curr->data != x)
        return -1;

    // If the integer is present
    return (pos + 1);
}

int main() {
    Node* head = nullptr;
    int x = 8;

    // Create a hard-coded linked list:
    // 18 <=> 15 <=> 8 <=> 9 <=> 14
    head = new Node(18);
    head->next = new Node(15);
    head->next->prev = head;
    head->next->next = new Node(8);
    head->next->next->prev = head->next;
    head->next->next->next = new Node(9);
    head->next->next->next->prev = head->next->next;
    head->next->next->next->next = new Node(14);
    head->next->next->next->next->prev =
        head->next->next->next;

    cout << search(head, x);

    return 0;
}
