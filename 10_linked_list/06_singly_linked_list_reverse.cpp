#include <bits/stdc++.h>
using namespace std;

class node {
public:
    int data;
    node* next;

    node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};

void printTheLinkedlist(node* address) {
    node* temp = address;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

node* reverseSinglyLL(node* head){
       node* temp = head ;
       node* prev = nullptr;

       while(temp!=nullptr){
        node* fount = temp->next;
        temp->next = prev;
         prev = temp ;
         temp = fount;
       }
       
       return prev;
}



int main() {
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

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;
    e->next = f;
    f->next = g;
    g->next = h;
    h->next = tail;

    printTheLinkedlist(head);

  head =  reverseSinglyLL(head);
cout<<endl;
   printTheLinkedlist(head);

    return 0;
}
