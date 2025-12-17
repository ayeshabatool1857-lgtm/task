#include<iostream>
using namespace std;
main()
{
	int arr[7];
	for(int i=0;i<7;i++)
	{
		cout<<"enter number";
		cin>>arr[i];
	}
	int k;
	cout<<"enter number to delete";
	cin>>k;
	for(int i=0;i<7;i++)
	{
		if(arr[i]==k)
		{
			for(int j=i;j<=7;j++)
			arr[j]=arr[j+1];
			arr[7]=0;
		}
		cout<<"number"<<arr[i]<<endl;
	}
}
