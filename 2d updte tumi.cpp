//Updating operation by using search by value.
#include<iostream>
using namespace std;
int main()
{
	int arr1[2][2];
	int old_val;
	int new_val;
	
	for(int i=0;i<2;i++)
	{
		for(int j=0;j<2;j++)
		{
			cout<<"Enter value for row="<<i+1<<" and column="<<j+1<<endl;
			cin>>arr1[i][j];
		}
	}
	cout<<"Enter the value you want to update."<<endl;
	cin>>old_val;
	for(int i=0;i<2;i++)
	{
		for(int j=0;j<2;j++)
      {
	if(old_val == arr1[i][j])
	{cout<<"Value Found"<<endl;
	 cout<<"enter new value"<<endl;
	 	cin>>new_val;
	 	cout<<"value has been updated successfully\n";
	 	arr1[i][j]=new_val;
	 	
	}
 }
}
}
