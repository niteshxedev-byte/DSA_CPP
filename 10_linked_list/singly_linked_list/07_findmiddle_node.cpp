#include <bits/stdc++.h>

using namespace std;

class Node {
public:
  int data;
  Node *next;

  Node(int data) {
    this->data = data;
    this->next = nullptr;
  }
};

void insert_tail(Node*& head,int data ) {
  Node *newNode = new Node(data);

  if (head == nullptr) {
    head = newNode;
    return;
  }

  Node *temp = head;
  while (temp->next != nullptr) {
    temp = temp->next;
  }

  temp->next = newNode;

}









int main() {
  Node *head = new Node(5);
  head->next = new Node(10);
  head->next->next = new Node(15);
  head->next->next->next = new Node(20);



  
  

  cout << "hello world" << endl;
  return 0;
}
