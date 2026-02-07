#ifndef NODE_H
#define NODE_H

#include "stdlib.h"
#include "stdio.h"
#include "ctype.h"
#include "string.h"
#include "main.h"

struct Node{
    //char* data;
  uint8_t data;  
	struct Node* next;
};
typedef struct Node* node;

node newNode(uint8_t);

#endif
