#include"linkedList.h"
#include<iostream>
using namespace std;
linkedList::linkedList()
{
	head = nullptr;
	tail = nullptr;
}
void linkedList::insertEnd(Process p)
{
	Node* newnode = new Node(p);
	if (head == nullptr)
	{
		head = newnode;
		tail = newnode;
	}
	else {
		tail->next = newnode;
		tail = newnode;
	}
	
}
bool linkedList::isEmpty()const {
	return head == nullptr;
}
Node* linkedList::getHead()const {
	return head;
}
void linkedList::display()const {
	Node* curr = getHead();
	while (curr != nullptr)
	{
		cout << curr->data.pid<< "\t" << curr->data.arrivalTime << "\t" << curr->data.burstTime << endl;
		curr = curr->next;
	}
}