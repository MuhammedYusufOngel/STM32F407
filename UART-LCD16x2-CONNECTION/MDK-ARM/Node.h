#ifndef NODE_H
#define NODE_H

#include "stdlib.h"
#include "stdio.h"
#include "ctype.h"
#include "string.h"

struct NODE{
	char* data;
	struct NODE* next;
	
};
typedef struct NODE* Node;

Node newNode(char*);

#endif