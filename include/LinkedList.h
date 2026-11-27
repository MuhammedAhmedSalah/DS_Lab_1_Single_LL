//LinkedList.h
#include "Node.h"
class LinkedList{
Node * head;
Node * tail;
int count;
public:
LinkedList();
~LinkedList();
void add(int data);
void display();
void insertAfter(int toBeInserted_data,int dataToInsertAfter);
void insertBefore(int toBeInserted_data,int dataToInsertBefore);
int getCount();
int getDataByIndex(int index);

};