#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include "Node.h"
#include "STM_MY_LCD16X2.h"

struct LINKEDLIST
{
	Node root;
	
	void (*add)(char*, struct LINKEDLIST*);
	void (*print)(struct LINKEDLIST*);
};
typedef struct LINKEDLIST* LinkedList;

LinkedList newLinkedList();
void add(char*, const LinkedList);
void print(const LinkedList);

#endif