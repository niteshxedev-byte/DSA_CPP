#include <bits/stdc++.h>
using namespace std;

class node {
public:
    int data;
    node* next;

    node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};

void printTheLinkedlist(node* address) {
    node* temp = address;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

// Reverses the singly linked list and returns the new head
node* reverseSinglyLL(node* head) {
    node* prev = nullptr;
    node* curr = head;
    node* nextNode = nullptr;

    while (curr != nullptr) {
        nextNode = curr->next; // 1. Save the next node
        curr->next = prev;     // 2. Reverse the current node's pointer
        prev = curr;           // 3. Move prev one step forward
        curr = nextNode;       // 4. Move curr one step forward
    }

    return prev; // prev is now the new head
}

int main() {
    node* head = new node(5);
    node* a = new node(10);
    node* b = new node(15);
    node* c = new node(20);
    node* d = new node(25);
    node* e = new node(30);
    node* f = new node(35);
    node* g = new node(40);
    node* h = new node(45);
    node* tail = new node(50);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;
    e->next = f;
    f->next = g;
    g->next = h;
    h->next = tail;

    printTheLinkedlist(head);
    head = reverseSinglyLL(head);
    cout << endl;
    printTheLinkedlist(head);

    return 0;
}
