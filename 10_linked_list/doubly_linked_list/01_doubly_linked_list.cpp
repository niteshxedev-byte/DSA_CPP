#include <bits/stdc++.h>
using namespace std;

class node {
public:
  int data;
  node *next;
  node *prev;

  node(int data) {
    this->data = data;
    this->next = nullptr;
    this->prev = nullptr;
  }
};

class printDoublyLinkedList {
public:
  void printList(node *head) {
    while (head != nullptr) {
      cout << head->data << " <-> ";
      head = head->next;
    }
    cout << "nullptr" << endl;
  }


    void printListReverse(node *tail) {
    while (tail != nullptr) {
      cout << tail->data << " <-> ";
      tail = tail->prev;
    }
    cout << "nullptr" << endl;
  }

};


int main() {
    printDoublyLinkedList p ;


    // 1. Create all 10 nodes (multiples of 5 from 5 to 50)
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

       // 2. Connect next pointers (left to right)
       head->next = a;
       a->next = b;
       b->next = c;
       c->next = d;
       d->next = e;
       e->next = f;
       f->next = g;
       g->next = h;
       h->next = tail;

       // 3. Connect prev pointers (right to left)
       a->prev = head;
       b->prev = a;
       c->prev = b;
       d->prev = c;
       e->prev = d;
       f->prev = e;
       g->prev = f;
       h->prev = g;
           tail->prev = h;



  p.printList(head); // Output: 5 <-> 50 <-> nullptr

    p.printListReverse(tail);

  return 0;
}
