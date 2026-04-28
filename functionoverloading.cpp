#include<iostream>
using namespace std;
void add(int a,int b) {
	cout<<"Sum="<<(a+b)<<endl;
}
void add(int a,int b, int c) {
	cout<<"Sum="<<(a+b+c)<<endl;
}
void add(int a,int b, int c,int d) {
	cout<<"Sum="<<(a+b+c+d)<<endl;
}
void add(string a , string b) {
	cout<<"Concantation is "<<(a + b)<<endl;
}
int main() {
	int a , b , c , d,g;
	cout<<"Do you wish to add: 1)Numbers 2)Strings"<<endl;
	cin>>d;
	if (d == 1) {
		cout<<"How many numbers do you wish to add: 1) 2 2) 3 3) 4"<<endl;
		cin>>d;
		if(d==1) {
			cout<<"Enter the values you want to add"<<endl;
			cin>>a>>b;
			add(a,b);
		} else if(d==2) {
			cout<<"Enter the values you want to add"<<endl;
			cin>>a>>b>>c;
			add(a,b,c);
		} else {
			cout<<"Enter the values you want to add"<<endl;
			cin>>a>>b>>c>>g;
			add(a,b,c,g);
		}
	} else if(d==2) {
		string e , f;
		cout<<"Enter the strings you wish to add"<<endl;
		cin>>e>>f;
		add(e,f);
	}
	cin.get();
	return 0;
}
