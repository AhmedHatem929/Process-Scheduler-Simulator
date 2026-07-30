#pragma once
#include"linkedList.h"
class Scheduler {
public:
	void FCFS(linkedList &l);
	void printTimeline(linkedList& l)const;
	void printStatistics(linkedList& l)const;

};
