

#include <iostream>

using namespace std;

int main()
{
    cout<<"        ------------- Welcome -----------------------"<<endl;
    cout<<""<<endl;
    

    int Table [2][3];
int i;
int j;
int SearchValue;
int FindTimes = 0;
for (i = 0; i < 3; i++)
{
    for (j = 0; j < 2; j++)
    {
        cout<<"Student "<< (i + 1) << " got Marks in Exams " << (j + 1)<<endl;
        cin>>Table[i][j] ;
    }
}
//  For Gap//
cout<<""<<endl;


for (i = 0; i < 3; i++)
{
    cout<<"  ------- Data of Student "<<(i + 1)<<endl;
    for (j = 0; j < 2; j++)
    {
        cout<<" Exams " << (j + 1) << " = " << Table[i][j] << " Marks"<<endl;
    }
}
//   For Gap//
cout<<""<<endl;
cout<<""<<endl;


cout<<"Enter Your Search Value"<<endl;
cin>>SearchValue;

for (i = 0; i < 3; i++)
{
    for (j = 0; j < 2; j++)
    {
        if (SearchValue == Table[i][j])
        {
            FindTimes++;
        }
    }
}
if (FindTimes > 0)
{
    cout<<" Number found "<< FindTimes << " times"<<endl;
}
else
{
    cout<<"Number not Found"<<endl;
}
cout<<"--------------Thanks foer Using this Applicstion-----------"<<endl;

    return 0;
}