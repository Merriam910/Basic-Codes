/* Airline Reservation.cpp 
 Dated:june 20,2022
 Created by: MARYAM RIAZ
*/
#include <iostream>
#include<string>
#include<windows.h>
using namespace std;
int i=0;

class air
{ public:
	string name,cnic,dest;
	int phone;
	air()
	{
	name="";
	cnic="";
	dest="";
	phone=0;
		
		
	}
}b[100];
class info:public air
{
	public:
		void menu();
		void add();
		void search();
		void update();
		void del();
		void show();	
	
};
void info::menu()
{ 	
   s:
  
	int choice;
	cout << "-----------AIRLINE RESERVATION  SYSTEM---------\n\n";
        cout << "\t\tPress 1 to enter data\t\t" << endl << endl;
		cout << "\t\tPress 2 to search data\t\t" << endl << endl;
		cout << "\t\tPress 3 to delete data\t\t" << endl << endl;
		cout << "\t\tPress 4 to show data\t\t" << endl << endl;
		cout << "\t\tPress 5 to update data\t\t" << endl<< endl;
		cout << "\t\tPress 6 to exit\t\t" << endl << endl;
	cin>>choice;
	system("CLS");
	switch(choice)
	{
	 case 1:
	 	add();
	 	break;
	 case 2:
	 	search();
	 		break;
	 case 3:
	    del();
	    	break;
	case 4:
	     show();
	     	break;
	case 5:
     	update();
     		break;
	case 6:
	 exit(0);	 		
		default:
			cout<<"Invalid choice....Please try again\n\n\n";
			break;
	}
	goto s;
}
void info::add()
{
	s:
	cout<<"Enter your name:\n\n";
	cin>>b[i].name;
	for(int a=0;a<i;a++)
	{ 
	 if(b[i].name==b[a].name)
	 {cout<<"This name is already present\n\n";
	    goto s;
	    
	 }
	}

	
	cout<<"Enter your CNIC:\n\n";
	cin>>b[i].cnic;
	cout<<"Enter your phone number:\n\n";
	cin>>b[i].phone;
	cout<<"Enter your destination:\n\n";
	cin>>b[i].dest;
	cout<<"\tYour Data has been added successfuly!\n\n\n";
	cout<<"\tNOTE:If you want to add any other reservation then press 1 again and add new passenger's information similarly\n\n\n";
	i++;
	
}
void info::search()
{
	string bname;
	int found=0,choice;
	if(i==0)
	{cout<<"Data Base is empty\n\n";
	
	}
    else
	{
	 cout<<"Enter your name to search\n\n";
	 	cin>>bname;
	 	for(int a=0;a<i;a++)
	 	{
	 	  if(bname==b[a].name)
	 	  {
	 	  	cout<<"Name:\n\n"<<b[a].name<<endl;
	 	  	cout<<"CNIC:\n\n"<<b[a].cnic<<endl;
	 	  	cout<<"Phone Number:\n\n"<<b[a].phone<<endl;
	 	  	cout<<"Destination:\n\n"<<b[a].dest<<endl;
	 	  	found++;
	 	  	
		   }
		 }
		if(found==0)
		{cout<<"No Data found\n";
		}
	 	
     }	
}
void info::update()
{ string bkname;
int found=0;
  if(i==0)
  {cout<<"No Data is found\n\n";
  
  }
  else
  { cout<<"Enter name for update:\n\n";
     cin>>bkname;
     
	for(int a=0;a<i;a++)
	
	{
		   if(bkname==b[a].name)
	 {cout<<"Data Found\n\n";
	  cout<<"Name:\n"<<b[a].name<<endl;
	 	  	cout<<"CNIC:"<<b[a].cnic<<endl;
	 	  	cout<<"Phone Number:"<<b[a].phone<<endl;
	 	  	cout<<"Destination:"<<b[a].dest<<endl;
	 	  	cout<<"Enter your new details\n\n";
		    cout<<"Name:\n\n";
			cin>>b[a].name;
	 	  	cout<<"CNIC:\n\n";
			   cin>>b[a].cnic;
	 	  	cout<<"Phone Number:\n\n";
			   cin>>b[a].phone;
	 	  	cout<<"Destination:\n\n";
			   cin>>b[a].dest;
			 cout<<"Your information has been updated Successfully\n\n";
			   found++;
		}
		else
		{ cout<<"No such data is present to update\n\n";
		}
	}
		
	}
	if(i==0)
	{cout<<"No data found:\n\n";
	}
	  }	
void info::show()
{    int g;
	if(i==0)
	{cout<<"No Data is present to show\n\n";
	}
	else
	{    

	    	for(int a=0;a<i;a++)
	     {
			 cout<<"Name:"<<b[a].name<<endl;
	 	  	cout<<"CNIC:"<<b[a].cnic<<endl;
	 	  	cout<<"Phone Number:"<<b[a].phone<<endl;
	 	  	cout<<"Destination:"<<b[a].dest<<endl<<endl;;
	 	  	
	 }
	}
		
		
	
}
void info::del()
{
	string bkname;
int found=0;
  if(i==0)
  {cout<<"No Data is found\n\n";
  
  }
   else
  { cout<<"Enter Your name for delete:\n\n";
	cin>>bkname;
	for(int a=0;a<i;a++)
	{
	if(bkname==b[a].name)
	 {  for(int k=a;k<i;k++)
		
	 { b[k].name=b[k+1].name;
		 	b[k].cnic=b[k+1].cnic;
		 	b[k].phone=b[k+1].phone;
		 	b[k].dest=b[k+1].dest;
		}	
		cout<<"Your data has been deleted successfully\n\n";
		i--;
		found++;  
}
}
 if(found==0)
 {cout<<"Name not found\n\n";
 
 }
}
}


int main()
{
	info b;
	system("color 06");
	char x = 219, y = 176;

	cout << "\n\n\n\t\t\t\ LOADING...\n\n\n";
	cout << "\t\t\t\t";

	for (int i = 0; i < 28; ++i)
		printf("%c", y);


	Sleep(1000);
	cout << "\r";
	cout << "\t\t\t\t" << x << x << x << x << " 17%";
	Sleep(500);
	cout << "\r";
	cout << "\t\t\t\t" << x << x << x << x << x << x << " 33%";
	Sleep(1500);
	cout << "\r";
	cout << "\t\t\t\t" << x << x << x << x << x << x << x << x << x << " 46%";
	Sleep(700);
	cout << "\r";
	cout << "\t\t\t\t" << x << x << x << x << x << x << x << x << x << x << x << x << x << x << " 60%";
	Sleep(500);
	cout << "\r";
	cout << "\t\t\t\t" << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << " 75%";
	Sleep(600);
	cout << "\r";
	cout << "\t\t\t\t" << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << " 88%";
	Sleep(1200);
	cout << "\r";
	cout << "\t\t\t\t" << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << x << " 100%" << endl;

	system("cls");
	
	cout << "\n\n\n\n\n\t\t\t\t-:WELCOME TO THE AIRLINE RESERVATION SYSTEM:-  " << endl << endl << endl << endl;

	b.menu();
	cin.get();
}
