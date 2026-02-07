#include "node.h"

node newNode(char* data)
{
    node this;

    this = (node)malloc(sizeof(struct Node));

    this->data = data;
    this->next = 0;
    return this;
}