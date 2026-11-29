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

int lengthTheLinkedlist(SinglelyLinkedList *address) {
  int len = 0;

  while (address != nullptr) {
    len += 1;
    address = address->next_node_add;
  }
  return len;
}

int main() {
  SinglelyLinkedList *head = new SinglelyLinkedList(10);
  SinglelyLinkedList *b = new SinglelyLinkedList(20);
  SinglelyLinkedList *tail = new SinglelyLinkedList(30);

  head->next_node_add = b;
  b->next_node_add = tail;

  int lengthoflist = lengthTheLinkedlist(head);
  cout << "Length of linked list: " << lengthoflist << endl;

  return 0;
}
