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

SinglyLinkList *linearLinkedlistsearch(SinglyLinkList *temp, int target) {

  while (temp != nullptr) {
    if (temp->data == target) {
      return temp;
    }
    temp = temp->next_address;
  }
  return nullptr;
}

int main() {
  SinglyLinkList *head = new SinglyLinkList(5);
  head->next_address = new SinglyLinkList(10);
  head->next_address->next_address = new SinglyLinkList(20);
  head->next_address->next_address->next_address = new SinglyLinkList(30);

  SinglyLinkList *ans = linearLinkedlistsearch(head, 20);
  if (ans != nullptr) {
    cout << "Found: " << ans->data << endl;
  } else {
    cout << "Not found" << endl;
  }

  return 0;
}
