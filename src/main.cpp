#include <iostream>

#include "LinkedList.h"
using namespace std;
int main() {
  LinkedList* l = new LinkedList();
  l->add(10);
  l->display();
  cout << endl;
  l->add(20);
  l->add(30);
  l->display();
  cout << endl;
  l->insertBefore(5, 10);
  l->display();
  cout << endl;
  l->insertAfter(15, 10);
  l->display();
  cout << endl;

  return 0;
}