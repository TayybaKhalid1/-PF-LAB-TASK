#include<iostream>
using namespace std;
int main()
{
//declaring pointer and variable
	int v=2;
	void*ptr;
	ptr=&v;
//type casting
	*(int*)ptr;
//displaying the value of variable
	cout<<*(int*)ptr<<endl;
}
