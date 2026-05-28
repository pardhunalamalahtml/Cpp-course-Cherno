#include <iostream>
#include "Log.h"

void IntiLog()
{
	Log("Initialized Log");
}

void Log(const char* message)
{
	std::cout << message << std::endl;
}

