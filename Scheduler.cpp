#include"Scheduler.h"
#include<iostream>
using namespace std;
void Scheduler::FCFS(linkedList& l)
{
	Node* curr = l.getHead();
	int currentTime = 0;
	while (curr != nullptr)
	{
		if (currentTime < curr->data.arrivalTime)
		{
			currentTime = curr->data.arrivalTime;
		}
		curr->data.waitingTime = currentTime - curr->data.arrivalTime;
		currentTime += curr->data.burstTime;
		curr->data.completionTime = currentTime;
		curr = curr->next;
	}
}
void Scheduler::printTimeline(linkedList& l)const {
	Node* curr = l.getHead();
	int currentTime = 0;
	cout << "\nExecution Timeline\n";
	cout << "-------------------------\n";
	while (curr != nullptr)
	{
		if (currentTime < curr->data.arrivalTime)
		{
			currentTime = curr->data.arrivalTime;
		}
		cout << currentTime << " -> " << currentTime + curr->data.burstTime << " : " << curr->data.pid << endl;
		currentTime += curr->data.burstTime;
		curr = curr->next;
	}
}
void Scheduler::printStatistics(linkedList& l)const {
	Node* curr = l.getHead();
	cout << "\nStatistics\n";
	cout << "-------------------------\n";
	cout << "Process\t" << "Arrival\t" << "Burst\t" << "Completion    " << "Waiting" << endl;
	while (curr != nullptr)
	{
		cout << curr->data.pid << "\t" 	<< curr->data.arrivalTime 
	    << "\t" << curr->data.burstTime  << "\t" << curr->data.completionTime << "\t\t" << curr->data.waitingTime  << endl;
		curr = curr->next;
	}
}