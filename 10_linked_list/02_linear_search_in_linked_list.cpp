#include <bits/stdc++.h>

using namespace std;

class SinglelyLinkedList {
public:
  int data;
  SinglelyLinkedList *next_node_add;

  SinglelyLinkedList(int data) {
    this->data = data;
    this->next_node_add = nullptr;
  }
};

SinglelyLinkedList *searchinLinkedlist(SinglelyLinkedList *address, int target) {
  while (address != nullptr) {
    if (address->data == target) {
      return address;
    }
    address = address->next_node_add;
  }
  return nullptr;
}

int main() {
  SinglelyLinkedList *head = new SinglelyLinkedList(10);
  SinglelyLinkedList *b = new SinglelyLinkedList(20);
  SinglelyLinkedList *tail = new SinglelyLinkedList(30);

  head->next_node_add = b;
  b->next_node_add = tail;

  SinglelyLinkedList *test = searchinLinkedlist(head, 20);
  if (test != nullptr) {
    cout << "Found: " << test->data << endl;
  } else {
    cout << "Not found" << endl;
  }

  SinglelyLinkedList *missing = searchinLinkedlist(head, 99);
  if (missing != nullptr) {
    cout << "Found: " << missing->data << endl;
  } else {
    cout << "Target 99: Not found" << endl;
  }

  return 0;
}
