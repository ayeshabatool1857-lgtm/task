#include<iostream>
using namespace std;
main()
{
	string names[6];
	cout<<"enter students name"<<endl;
	for(int i=0;i<6;i++)
	{
	cin>>names[i];}
	cout<<"in forward order"<<endl;
	for(int i=0;i<=5;i++)
	{
	
		cout<<names[i]<<endl;
		cout<<i << endl;
	}
		cout<< i<<endl;
	cout<<"in reverse order"<<endl;
	for(int i=5;i>=0;i--)
	cout<<names[i]<<endl;
}
