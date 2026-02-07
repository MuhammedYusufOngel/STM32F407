#include "Node.h"

Node newNode(char* data)
{	
	Node this;
	
	this = (Node)malloc(sizeof(struct NODE));
	
	this->data = data;
	this->next = NULL;

	return this;
}