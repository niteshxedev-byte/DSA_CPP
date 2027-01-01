#include <bits/stdc++.h>
#include <cstddef>
#include <iostream>
#include <ratio>

using namespace std;

// ! sigle linked list

class node {
public:
  int data;
  node *next;
  node(int data) {
    this->data = data;
    this->next = nullptr;
  }
};

class printLIST {
public:
  void printTheLinkedlist(node *address) {
    while (address != nullptr) {
      cout << address->data << " -> ";
      address = address->next;
    }
    cout << "nullptr" << endl;
  }
};

class insertion {
public:
  node *insertAtHead(node *head, int value) {
    // make new node ->
    node *new_node = new node(value);
    // fixing the addresses ,
    new_node->next = head;

    // return the newnode
    return new_node;
  }

  node *insertAtTail(node *tial, int value) {
    node *new_node = new node(value);
    if (tial == nullptr) {
      return new_node;
    }

    // fixing the addresses ,
    tial->next = new_node;

    return new_node;
  }

  node *insertAtPosition(node *head, int position, int value) {
    if (position < 0) {
      return head;
    }

    // insert at head pos == 0
    node *new_node = new node(value);

    if (position == 0) {
      new_node->next = head;
      return new_node;
    }

    node *temp = head;

    for (int i = 0; i < position - 1 && temp != nullptr; i++) {
      temp = temp->next;
    }

    // out of bound postion hain
    if (temp == nullptr) {
      delete new_node;
      return head;
    }

    new_node->next = temp->next;
    temp->next = new_node;

    return head;
  }
};

int main() {
  printLIST print;
  insertion insert;

  node *head = new node(10);
  node *b = new node(20);
  node *c = new node(30);
  node *d = new node(40);
  node *e = new node(50);
  node *tail = new node(60);

  // Connect all nodes in sequence
  head->next = b;
  b->next = c;
  c->next = d;
  d->next = e;
  e->next = tail;

  head = insert.insertAtHead(head, 5);
  tail = insert.insertAtTail(tail, 70);
  head = insert.insertAtPosition(head, 2, 15);

  print.printTheLinkedlist(head);

  return 0;
}
