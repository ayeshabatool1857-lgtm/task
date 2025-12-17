#include<iostream>
using namespace std;
main()
{
	int n;
	cout<<"enter marks";
	cin>>n;
	if(90<=n && n<=100)
		cout<<"A+";
	else if(80<=n && n<90)
	cout<<"A";
	else if(n>=70 && n<80)
		cout<<"B";
	else if(n>=60 && n<70)
		cout<<"C";
	else if(n>=50 && n<60)
		cout<<"D";
	else if(n>=40 && n<50)
		cout<<"E";
	else if(0<=n && n<40)
		cout<<"F";
	else
    cout<<"invalid marks entered";
}
