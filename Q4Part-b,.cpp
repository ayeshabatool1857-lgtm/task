#include<iostream>
using namespace std;
main()
{
	int num[15],k;
	int count=0;
	for(int i=0;i<15;i++)
	{
	cout<<"enter number";
	cin>> num[i];
}
cout<<"enter number to check for repeatition";
cin>> k;
for(int i=0;i<15;i++)
{
	if(num[i]==k)
	count++;
}
cout<<count;
}
