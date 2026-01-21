#include<iostream>
using namespace std;
//declaring global variables
	int a=10,b=20;
	int*ptr,*ptr1;
	
int swap(int n)
{
	cout<<"The number b is "<<b<<endl;
	ptr1=&b;
	b=*ptr;
	cout<<"The number b after swaping is "<<b<<endl;
	*ptr1=*ptr;
	*ptr1=20;
	cout<<"The number a after swaping is "<<*ptr1<<endl;
}

int main()
{
	cout<<"The numbers a is "<<a<<endl;
	ptr=&a;
	swap(*ptr);
}
