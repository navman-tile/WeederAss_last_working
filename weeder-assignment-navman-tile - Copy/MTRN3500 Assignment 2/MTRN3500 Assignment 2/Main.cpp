// commit

#include "TMM.h"
#include "Display.h"

int main()
{
	ThreadManagement^ myTMT = gcnew ThreadManagement();

	Console::WriteLine("heelo");

	myTMT->setupSharedMemory();

	myTMT->threadFunction();

	Console::ReadKey();
	Console::ReadKey();

	return 0;
}