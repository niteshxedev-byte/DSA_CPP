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

class length {
public:
  int lengthLL(node *head) {
    int len = 0;

    while (head != nullptr) {
      len += 1;
      head = head->next;
    }
    return len;
  }

  int lengthLLRECRUSSVIE(node *head, int len = 0) {
    // base case
    if (head == nullptr) {
      return len;
    }

    len = len + 1;

    return lengthLLRECRUSSVIE(head->next, len);
  }
};

int main() {
  length length;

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

  int ans3 = length.lengthLL(head);
  cout << "Iterative length: " << ans3 << endl;

  int ans4 = length.lengthLLRECRUSSVIE(head);
  cout << "Recursive length: " << ans4 << endl;

  return 0;
}
