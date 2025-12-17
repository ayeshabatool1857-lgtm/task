#include<iostream>
using namespace std;
main()
{
	int a,b,c,dis;
	cout<<"enter a";
	cin>> a;
	cout<<"enter b";
	cin>> b;
	cout<<"enter c";
	cin>> c;
	dis=b^2-4*a*c;
	if(dis==0)
	cout<<"roots are real,perfect sqaure";
	else if(dis<0)
	cout<<"roots are imaginary and complex";
	else if(dis>0)
	cout<<"roots are real,not perfect sqare";
}
