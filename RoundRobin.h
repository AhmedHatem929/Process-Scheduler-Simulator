#pragma once
#include"Queue.h"
class RoundRobin {
public:
	int Quantum;
	RoundRobin();
	RoundRobin(int q);
	void RR(Queue &q);
};
