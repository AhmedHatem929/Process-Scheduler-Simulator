#include"Queue.h"
#include<iostream>
using namespace std;
Queue::Queue()
{
	rear = nullptr;
}
void Queue::insert(Process& p) {
	Node* newnode = new Node(p);
	if (rear == nullptr)
	{
		rear = newnode;
		newnode->next = rear;
	
	}
	else {
		newnode->next = rear->next;
		rear->next = newnode;
		rear = newnode;
	}
}
void Queue::deleteNode(char r)
{
	if (IsEmpty())return;
	if (rear == rear->next && rear->data.pid == r)
	{
		Node* del = rear;
		rear = nullptr;
		delete del;
		return;
	}
	Node* deleNodeAf = rear;
	Node* deletNode = deleNodeAf->next;
	do
	{
		if (deletNode->data.pid == r)
		{
			if (deletNode == rear) rear = deleNodeAf;
			deleNodeAf->next = deletNode->next;
			delete deletNode;
			return;

	    }
		deleNodeAf = deleNodeAf->next;
		deletNode = deletNode->next;
	
	} while (deletNode != rear->next);
}
Node* Queue::getRear()const {
	return rear;
}
void Queue::diplay()const {
	Node* curr = rear->next;
	do {
		cout << curr->data.pid << " ";
		curr = curr->next;
	} while (curr!=rear->next);
	cout << endl;
}
bool Queue::IsEmpty()const {
	return rear == nullptr;
}