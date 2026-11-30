#include <bits/stdc++.h>
#include <cstddef>
#include <iostream>

using namespace std;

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

class del_ete {
public:
  node *removeHead(node *head) {
    if (head == nullptr) {
      return nullptr;
    }
    node *temp = head;
    head = head->next;
    delete temp;
    return head;
  }

  node *removeTail(node *head) {
    if (head == nullptr) {
      return nullptr;
    }

    if (head->next == nullptr) {
      delete head;
      return nullptr;
    }

    node *curr = head;

    while (curr->next->next != nullptr) {
      curr = curr->next;
    }

    delete curr->next;
    curr->next = nullptr;
    return head;
  }

  node *removePostion(node *head, int pos) {
    if (head == nullptr || pos < 0) {
      return head;
    }
    if (pos == 0) {
      node *temp = head;
      head = head->next;
      delete temp;
      return head;
    }
    node *curr = head;
    for (int i = 0; i < pos - 1 && curr != nullptr; i++) {
      curr = curr->next;
    }

    if (curr == nullptr || curr->next == nullptr) {
      return head;
    }

    node *target = curr->next;
    curr->next = target->next;

    delete target;

    return head;
  }
};

int main() {
  printLIST print;
  del_ete remove;

  node *head = new node(10);
  node *b = new node(20);
  node *c = new node(30);
  node *d = new node(40);
  node *e = new node(50);
  node *tail = new node(60);

  head->next = b;
  b->next = c;
  c->next = d;
  d->next = e;
  e->next = tail;

  cout << "Initial:          ";
  print.printTheLinkedlist(head);

  head = remove.removePostion(head, 3);
  cout << "After pos 3 del:  ";
  print.printTheLinkedlist(head);

  head = remove.removeHead(head);
  cout << "After head del:   ";
  print.printTheLinkedlist(head);

  head = remove.removeTail(head);
  cout << "After tail del:   ";
  print.printTheLinkedlist(head);

  return 0;
}
