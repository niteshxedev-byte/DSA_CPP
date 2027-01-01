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

class searchinList {
public:
  node *loopLinearSearching(node *head, int target) {
    while (head != nullptr) {
      if (head->data == target) {
        return head;
      }
      head = head->next;
    }
    return nullptr;
  }

  node *searchingREC(node *head, int target) {
    // base case
    if (head == nullptr) {
      return nullptr;
    }

    // cheak search condtion
    if (head->data == target) {
      return head;
    }

    // fn call
    return searchingREC(head->next, target);
  }
};

int main() {
  searchinList search;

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

  node *ans = search.loopLinearSearching(head, 30);
  cout << "Iterative search (30): " << (ans ? to_string(ans->data) : "Not found") << endl;

  node *ans1 = search.searchingREC(head, 35);
  cout << "Recursive search (35): " << (ans1 ? to_string(ans1->data) : "Not found") << endl;

  return 0;
}
