#include"Process.h"
#include<iostream>
using namespace std;
Process::Process()
{
	pid = ' ';
	arrivalTime = 0;
	 burstTime = 0;
	 remainingTime = 0;
	 completionTime = 0;
	 waitingTime = 0;
}
Process::Process(char p,int arrival,int burst)
{
	pid = p;
	arrivalTime = arrival;
	burstTime = burst;
	remainingTime = burst;
	completionTime = 0;
	waitingTime = 0;
}

