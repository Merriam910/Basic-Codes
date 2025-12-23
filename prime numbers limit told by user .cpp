#include<iostream>
using namespace std;
int main()
{
	int i,k=0,j;
int n;
	cout<<"prime number are given below:\n";
	cin>>n;
	for(int i=0;i<=n;i++)
	{
		for(j=2;j<i;j++)
		{
		if(i%j==0)
		{k++;
		break;
		}
	}
	
	if(k==0&&i!=1)
	
	cout<<i<<endl;
	k=0;
}
	cout<<endl;
	return 0;
}
