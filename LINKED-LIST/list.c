#include "list.h"

list newList(){
    list this;

    this = (list)malloc(sizeof(struct List));

    this->root = 0;
    this->add = &add;
    this->print = &print;

    return this;
}

void add(node newDugum, const list this)
{
    if(!this->root)
    {
        this->root = newDugum;
        return;
    }

    node temp = this->root;

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = newDugum;
}

void print(const list this)
{
    node temp = this->root;

    while(temp != NULL){
        //printf("Dugum: %s\n", temp->data);
			HAL_GPIO_WritePin(GPIOD, GPIO_PIN_12, temp->data);
			HAL_GPIO_WritePin(GPIOD, GPIO_PIN_13, !temp->data);
			HAL_GPIO_WritePin(GPIOD, GPIO_PIN_14, !temp->data);
			HAL_GPIO_WritePin(GPIOD, GPIO_PIN_15, temp->data);
			HAL_Delay(1000);
			temp = temp->next;
    }
}