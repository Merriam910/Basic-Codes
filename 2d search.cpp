//Search by value in 2d array

#include<iostream>
using namespace std;
int main()
{
int r;
int c;
int arr1[2][3];
for(int i=0;i<2;i++)
{
	for (int j=0;j<3;j++)
	{
			cout<<"Enter value for row="<<i+1<<" and column="<<j+1<<endl;
		cin>>arr1[i][j];
	}
	
  
		
	}
   
   cout<<"Enter value to search"<<endl;
      cin>>r;
for(int i=0;i<2;i++)
{
	for (int j=0;j<3;j++)
    {
	 if(r==arr1[i][j])
    {
    	cout<<"value is found"<<endl;
	}
	 
	
}
}
	
}
