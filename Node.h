#pragma once
#include"Process.h"
struct Node {
	Process data;
	Node*next;
	Node(Process p)
	{
		data = p;
		next = nullptr;
	}
};

