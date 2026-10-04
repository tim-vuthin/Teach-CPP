#include<iostream>
#include<fstream>
using namespace std;

int main(){
	
	fstream write("Open.txt", ios::app);
	
	int id;
	string name;
	string gender;
	string position;
	string address;
	float salary;
	
	cout<<"\n";
	cout<<"<===============Input Data================>\n";
	cout<<"\n";
	cout<<"Enter ID        = ";cin>>id;
	cin.ignore();
	cout<<"Enter Name      = ";getline(cin, name);
	cout<<"Enter Gender    = ";cin>>gender;
	cout<<"Enter Position  = ";cin>>position;
	cout<<"Enter Address   = ";cin>>address;
	cout<<"Enter Salary    = ";cin>>salary;
//	Write name to file or output name in file
	write<<id<<"\t"
	     <<name<<"\t"
		 <<gender<<"\t"
		 <<position<<"\t"
		 <<address<<"\t"
		 <<salary<<endl;
	
	write.close();
	
	fstream read("Open.txt", ios::in);
	
	while(read>>id>>name>>gender>>position>>address>>salary){
		cout<<"\n";
		cout<<id<<"\t"
		     <<name<<"\t"
			 <<gender<<"\t"
			 <<position<<"\t"
			 <<address<<"\t"
			 <<salary<<endl;
	}
	
	read.close();
	 
	return 0;
}