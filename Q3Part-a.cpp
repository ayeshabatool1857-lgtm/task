#include<iostream>
using namespace std;
main()
{
	for(int i=1;i<=5;i++)
	{
		for(int j=1;j<=i;j++)
		cout<<"*";
		cout<<endl;
	}
	for(int k=1;k<=5;k++)
	{
		for(int m=5;m>=k;m--)
		cout<<"*";
		cout<<endl;
	}
}
