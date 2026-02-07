#ifndef LIST_H
#define LIST_H

#include "node.h"

struct List{
    node root;

    void (*add)(struct Node*, struct List*);
    void (*print)(struct List*);
};
typedef struct List* list;

list newList();
void add(node newDugum, const list);
void print(const list);

#endif