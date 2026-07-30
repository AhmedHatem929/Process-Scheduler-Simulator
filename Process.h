#pragma once
class Process {

public:
	char pid;
	int arrivalTime;
	int burstTime;
	int remainingTime;
	int completionTime;
	int waitingTime;
	Process();
	Process(char pid, int arrival, int burst);

};
