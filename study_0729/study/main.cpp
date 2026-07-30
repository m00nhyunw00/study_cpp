#include <iostream>
#include "Stl.h"

using namespace std;

int main()
{
	Stl* stl = new Stl();


	stl->StackTest();

	cout << endl;

	stl->QueueTest();

	cout << endl;

	stl->VectorTest();

	cout << endl;

	stl->ListTest();

	cout << endl;

	stl->MapTest();

	cout << endl;

	stl->SetTest();
	
	delete stl;

	return 0;
}