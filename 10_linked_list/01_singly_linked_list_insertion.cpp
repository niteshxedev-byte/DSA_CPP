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

void printTheLinkedlist(SinglelyLinkedList *address) {
  while (address != nullptr) {
    cout << address->data << " -> ";
    address = address->next_node_add;
  }
  cout << "nullptr" << endl;
}

SinglelyLinkedList *insertAtHead(SinglelyLinkedList *address, int value) {
  // new node bnani h
  SinglelyLinkedList *new_node = new SinglelyLinkedList(value);

  // purne head ke addresss ko nay node me lagana h
  new_node->next_node_add = address;

  // return the new node;
  return new_node;
}

SinglelyLinkedList *insertAtPOSTION(SinglelyLinkedList *address, int pos, int value) {
  // postion 0 se km h toh address return
  if (pos < 0) {
    return address;
  }

  SinglelyLinkedList *new_node = new SinglelyLinkedList(value);

  if (pos == 0) { // insert at head
    new_node->next_node_add = address;
    return new_node;
  }

  // move to right before pos
  SinglelyLinkedList *temp = address;

  for (int i = 0; i < pos - 1 && temp != nullptr; i++) {
    temp = temp->next_node_add;
  }

  if (temp == nullptr) { // end pr chla gya
    delete new_node;
    return address;
  }

  // postion ke phle ka index mil gya
  new_node->next_node_add = temp->next_node_add;
  temp->next_node_add = new_node;

  return address;
}

SinglelyLinkedList *insertAtTailUsingTail(SinglelyLinkedList *tail, int value) {
  SinglelyLinkedList *new_node = new SinglelyLinkedList(value);

  // Empty list: new node is both head and tail initially
  if (tail == nullptr) {
    return new_node;
  }

  tail->next_node_add = new_node;
  return new_node;
}

int main() {
  SinglelyLinkedList *head = new SinglelyLinkedList(10);
  SinglelyLinkedList *b = new SinglelyLinkedList(20);
  SinglelyLinkedList *tail = new SinglelyLinkedList(30);

  head->next_node_add = b;
  b->next_node_add = tail;

  head = insertAtHead(head, 5);
  tail = insertAtTailUsingTail(tail, 40);
  head = insertAtPOSTION(head, 2, 15);

  printTheLinkedlist(head);

  return 0;
}
