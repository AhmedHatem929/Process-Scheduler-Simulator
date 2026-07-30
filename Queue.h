#pragma once
#include"Node.h"
class Queue {

	Node* rear;
public:
	Queue();
	void insert(Process& p);
	void deleteNode(char r);
	Node* getRear()const;
	void diplay()const;
	bool IsEmpty()const;
};

