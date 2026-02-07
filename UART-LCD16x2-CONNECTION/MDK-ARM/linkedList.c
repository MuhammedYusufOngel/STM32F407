#include "linkedList.h"

LinkedList newLinkedList()
{
	LinkedList this;
	
	this = (LinkedList)malloc(sizeof(struct LINKEDLIST));
	
	this->root = newNode("Denmee");
	this->add = &add;
	this->print = &print;
	
	return this;
}

void add(char* data, const LinkedList this){
	
	Node node = newNode(data);
	
	if(this->root == NULL)
	{	
		this->root = node;
		return;
	}
	
	Node temp = this->root;
	
	while(temp->next != NULL)
	{
		temp = temp->next;
	}
	
	temp->next = node;
}

void print(const LinkedList this){

		Node temp = this->root;

	
		LCD1602_print("Deneme0");
		/*
		if(temp != NULL){
			LCD1602_clear();
			LCD1602_print(temp->data);
			HAL_Delay(1000);
			temp = temp->next;
		}
		
		LCD1602_clear();
		*/
}