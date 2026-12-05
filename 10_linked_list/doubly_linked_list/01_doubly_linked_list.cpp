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
};


int main() {
  node *head = new node(5);
  node *tail = new node(50);

  // Connect head and tail
  head->next = tail;
  tail->prev = head;

  printList(head); // Output: 5 <-> 50 <-> nullptr
  cout << "endl;";

  return 0;
}
