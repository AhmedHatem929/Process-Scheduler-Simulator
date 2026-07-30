#include <iostream>
#include"linkedList.h"
#include"Scheduler.h"
#include"Queue.h"
#include"RoundRobin.h"
int main()
{
    linkedList l;
    Process p1('A', 0, 5);
    Process p2('B', 1, 3);
    Process p3('C', 2, 2);
    l.insertEnd(p1);
    l.insertEnd(p2);
    l.insertEnd(p3);
    Scheduler s;
    s.FCFS(l);
    s.printTimeline(l);
    s.printStatistics(l);
    Queue q;
    q.insert(p1);
    q.insert(p2);
    q.insert(p3);
    RoundRobin R(2);
    R.RR(q);
   
}

