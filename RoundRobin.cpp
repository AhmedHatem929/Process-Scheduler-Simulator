#include"RoundRobin.h"
#include<iostream>
using namespace std;
RoundRobin::RoundRobin(int q)
{
	Quantum = q;
}
void RoundRobin::RR(Queue&q)
{ 
	int curranttime = 0;
	Node* curr = q.getRear();
	curr = curr->next;
	cout << "\nExecution Timeline of Round Robin\n";
	cout << "-------------------------\n";
	while (!q.IsEmpty())
	{
		int run = min(curr->data.remainingTime, Quantum);
		curr->data.remainingTime -= run;
		cout << curranttime << " -> " << curranttime + run << " : " << curr->data.pid << endl;
		curranttime += run;
		if (curr->data.remainingTime == 0)
		{ 
			Node* del = curr;
			curr = curr->next;
			q.deleteNode(del->data.pid);
		}
		else {
			curr = curr->next;
		}
	
	}
}