#ifndef NODE_H
#define NODE_H

#include "stdlib.h"
#include "stdio.h"
#include "ctype.h"
#include "string.h"
#include "main.h"
#include "STM_MY_LCD16X2.h"

struct Node{
  char* data;
	struct Node* next;
};
typedef struct Node* node;

node newNode(char*);

#endif
