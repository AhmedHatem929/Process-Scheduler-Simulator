#pragma once
#include"Node.h"
class linkedList {
	Node* head;
	Node* tail;
public:
	linkedList();
	void insertEnd(Process p);
	bool isEmpty()const;
	void display()const;
	Node* getHead()const;

};
