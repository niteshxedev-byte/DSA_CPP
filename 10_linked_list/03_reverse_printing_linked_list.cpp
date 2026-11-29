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

void rev_linked_list_printing(SinglyLinkList *temp ) {
    if(temp==nullptr){
        return;
    }


     rev_linked_list_printing(temp->next_address);


    cout<<temp->data<<"->";
    


 
};

int main() {
  SinglyLinkList *head = new SinglyLinkList(5);
  head->next_address = new SinglyLinkList(10);
  head->next_address->next_address = new SinglyLinkList(20);
  head->next_address->next_address->next_address = new SinglyLinkList(30);

 rev_linked_list_printing(head);
 cout<<"nullptr";

  return 0;
}
