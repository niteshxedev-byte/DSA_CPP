#include <bits/stdc++.h>

using namespace std;

class SinglyLinkList {
public:
  int data;
  SinglyLinkList *next_address;

  SinglyLinkList(int data) {
    this->data = data;
    next_address = nullptr;
  }
};

SinglyLinkList *inserAThead(SinglyLinkList *head, int value) {
  SinglyLinkList *newnode = new SinglyLinkList(value);
  newnode->next_address = head;
  return newnode;
}

SinglyLinkList *inserATail(SinglyLinkList *tail, int value) {
  SinglyLinkList *newnode = new SinglyLinkList(value);
  if (tail != nullptr) {
    tail->next_address = newnode;
  }

  return newnode;
}

SinglyLinkList *insertAtanyaddress(SinglyLinkList* start, SinglyLinkList* end, int value) {
  // create new node
  SinglyLinkList *new_node = new SinglyLinkList(value);

  // fix the memoryaddresses
  start->next_address = new_node;
  new_node->next_address = end;

  // return
  return new_node;
}


SinglyLinkList *insertAtanyposition(SinglyLinkList* head, int pos, int value) {
  // create new node
  SinglyLinkList *new_node = new SinglyLinkList(value);

  // Case 1: Agar 1st position (head) par dalna ho
if(pos ==1){
  new_node->next_address = head;
  return new_node;
}

//  case 2 bech main yh end main dalna ho mtlb pos >1

SinglyLinkList* start = head;
for(int i = 1;i<pos-1&&start!=nullptr ;i++ ){
   start = start->next_address;
}


 if (start != nullptr) {

    new_node->next_address  = start->next_address; 
    start->next_address= new_node;
 }
  

  // return
  return new_node;
}





int main() {

  SinglyLinkList *head = new SinglyLinkList(10);

  SinglyLinkList *tail = head;

  tail = inserATail(tail, 20); // List: 10 -> 20
  tail = inserATail(tail, 30); // List: 10 -> 20 -> 30
  head = inserAThead(head, 5); // List: 5 -> 10 -> 20 -> 30

  SinglyLinkList *temp = head;

  while (temp != nullptr) {

    cout << temp->data << "->";

    temp = temp->next_address;
  }
  cout << "nullptr" << endl;

  return 0;
}

