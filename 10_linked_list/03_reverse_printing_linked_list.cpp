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

void revprintlistfrec(SinglelyLinkedList *address) {
  if (address == nullptr) {
    return;
  }
  revprintlistfrec(address->next_node_add);

  cout << address->data << endl;
}

void revprintlist(SinglelyLinkedList *address) {
  vector<SinglelyLinkedList *> temp;

  while (address != nullptr) {
    temp.push_back(address);
    address = address->next_node_add;
  }

  int n = temp.size();

  for (int i = n - 1; i >= 0; i--) {
    cout << temp[i]->data << " ";
  }
  cout << endl;
}

int main() {
  SinglelyLinkedList *head = new SinglelyLinkedList(10);
  SinglelyLinkedList *b = new SinglelyLinkedList(20);
  SinglelyLinkedList *tail = new SinglelyLinkedList(30);

  head->next_node_add = b;
  b->next_node_add = tail;

  cout << "Reverse print (recursive):" << endl;
  revprintlistfrec(head);

  cout << "Reverse print (iterative vector): ";
  revprintlist(head);

  return 0;
}
