// linkedlist.cpp
#include <iostream>
using namespace std;
#include "LinkedList.h"
LinkedList::LinkedList() {
  head = tail = nullptr;
  count = 0;
}
LinkedList::~LinkedList() {
  Node* curr = head;
  Node* temp = nullptr;

  while (curr != nullptr) {
    temp = curr->next;
    delete curr;
    curr = temp;
    // delete temp;
  }
}

void LinkedList::add(int data) {
  Node* n = new Node(data);

  if (head == nullptr) {
    head = n;
    tail = n;
  } else {
    Node* curr = head;
    while (curr->next != nullptr) {
      curr = curr->next;
    }
    curr->next = n;
    tail = n;
  }
}
void LinkedList::display() {
  if (head == nullptr) {
    cout << "List is empty" << endl;
  } else {
    Node* curr = head;
    cout << "Head = " << curr->data << endl;
    int i = 1;
    while (curr->next != nullptr) {
      curr = curr->next;
      cout << "item number " << i << ":" << curr->data << endl;
      i++;
    }
    cout << "Tail = " << curr->data << endl;
  }
}
void LinkedList::insertAfter(int toBeInserted_data, int dataToInsertAfter) {
  if (head == nullptr) {
    cout << "List is empty";
    return;
  }
  Node* curr = head;

  while (curr != nullptr) {
    if (curr->data == dataToInsertAfter && curr->next != nullptr) {
      Node* temp = curr->next;
      Node* toBeInsertedNode = new Node(toBeInserted_data);
      curr->next = toBeInsertedNode;
      toBeInsertedNode->next = temp;
      return;
    } else if (curr->data == dataToInsertAfter && curr->next == nullptr) {
      Node* temp = curr->next;
      Node* toBeInsertedNode = new Node(toBeInserted_data);
      curr->next = toBeInsertedNode;
      toBeInsertedNode->next = temp;
      tail = toBeInsertedNode;
      return;
    }
    curr = curr->next;
  }
  cout << "Node not found";
}

void LinkedList::insertBefore(int toBeInserted_data, int dataToInsertBefore) {
  if (head == nullptr) {
    cout << "Empty list";
    return;
  }
  Node* curr = head;
  if (curr->data == dataToInsertBefore) {
    Node* toBeInsertedNode = new Node(toBeInserted_data);
    toBeInsertedNode->next=head;
    head=toBeInsertedNode;
    return;
  }
  while (curr != nullptr) {
    if (curr->next != nullptr && curr->next->data == dataToInsertBefore) {
      Node* temp = curr->next;
      Node* toBeInsertedNode = new Node(toBeInserted_data);

      curr->next = toBeInsertedNode;

      toBeInsertedNode->next = temp;
      return;
    }
    curr = curr->next;
  }

  cout << "Node not found";
}

int LinkedList::getCount() {
  Node* curr = head;
  int count = 0;
  while (curr != nullptr) {
    count++;

    curr = curr->next;
  }
  return count;
}

int LinkedList::getDataByIndex(int index) {
  Node* curr = head;
  int count = 0;
  while (curr != nullptr) {
    if (count == index) {
      return curr->data;
    }
    count++;
    curr = curr->next;
  }
  return -1;
}