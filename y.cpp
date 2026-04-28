#include <iostream>
using namespace std;
int main()
{
	int a , b , temp;
	cout<<"insert value of a"<<endl;
	cin>> a;
	cout<<"insert value of a"<<endl;
	cin>> b;
	temp=b;
	b=a;
	a=temp;
	cout<<"value of a after swap"<<endl;
	cout<<a<<endl;
	cout<<"value of b after swap"<<endl;
	cout<<b<<endl;
	return 0;
}