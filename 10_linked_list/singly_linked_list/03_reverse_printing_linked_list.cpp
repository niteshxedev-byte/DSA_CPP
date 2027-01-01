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
  void revrsePrintlinkedlistREC(node *address) {
    if (address == nullptr) {
      return;
    }
    revrsePrintlinkedlistREC(address->next);

    cout << address->data << " -> ";
  }

  void revrsePrintlinkedlist(node *address) {
    vector<node *> temp;
    while (address != nullptr) {
      temp.push_back(address);
      address = address->next;
    }
    int n = temp.size();

    for (int i = n - 1; i >= 0; i--) {
      cout << temp[i]->data << " -> ";
    }

    cout << "nullptr" << endl;
  }
};

int main() {
  printLIST print;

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

  cout << "Reverse print (recursive): ";
  print.revrsePrintlinkedlistREC(head);
  cout << "nullptr" << endl;

  cout << "Reverse print (vector):    ";
  print.revrsePrintlinkedlist(head);

  return 0;
}
