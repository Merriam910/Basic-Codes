#include<iostream>
using namespace std;
int main()
{
int Table [2][3];
int oldValue;
int updateValue;
for(int i=0;i<2;i++)
{
for(int j=0;j<3;j++)
{
cout<<"Enter Column "<<j+1<<" of Row "<<i+1<<endl;
cin>>Table[i][j];
}
}
cout<<"enter old value"<<endl;
cin>>oldValue;
cout<<"enter new value"<<endl;
cin>>updateValue;
for(int i=0;i<2;i++)
{

for(int j=0;j<3;j++)
{
if(oldValue==Table[i][j])
{
Table [i][j]=oldValue;
}

}
}
  return 0;
}
