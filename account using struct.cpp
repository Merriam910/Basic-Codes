#include<iostream>
using namespace std;
struct account
{   string name;
	char currency;
	float balance;
	string acc_type;
};
int main()
{
	account data[5];
	for (int i = 0; i < 5; i++)           
	{    cout<<"Enter Client "<<i+1<<"name:"<<endl;
	    cin>>data[i].name;
		cout << "Enter the currency for client " << i + 1 <<"such as '$':"<<endl;
		cin >> data[i].currency;
		cout << "Enter the current balance of client " << i + 1 <<":"<< endl;
		cin >>data[i].balance;
		cout << "Enter the acount type of client " << i + 1 << ":"<<endl;
		cin >> data[i].acc_type;
	
	}
	for (int i = 0; i < 5; i++)                   //showing output
	{   cout<<"Name of the Client "<<i+1<<"is :";
	cout<< data[i].name<<endl;
		cout << "Entered  currency for client " << i + 1 << ":  ";
		cout<< data[i].currency<<endl;
		cout << "Entered balance of client " << i + 1 <<":  ";
		cout <<data[i].balance<<endl;
		cout << "Account type of client " << i + 1 <<":  ";
		cout<< data[i].acc_type<<endl;
	cout<<endl<<endl;
	}
	return 0;
}
