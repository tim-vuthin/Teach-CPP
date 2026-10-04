#include<iostream>
using namespace std;

int main(){
	
	int id;
	string name, gender;
	string position;
	string address;
	string gmail;
	float salary;
	int hour, rate;
	double total_salary;
	
	cout<<"\n";
	cout<<"<==============Input Data============>\n";
	cout<<"\n";
	cout<<"Enter ID       : ";cin>>id;
	cin.ignore();
	cout<<"Enter Name     : ";getline(cin, name);
	cout<<"Enter Gender   : ";cin>>gender;
	cout<<"Enter Position : ";cin>>position;
	cin.ignore();
	cout<<"Enter Address  : ";getline(cin, address);
	cout<<"Enter Gmail    : ";cin>>gmail;
	cout<<"Enter Rate     : $";cin>>rate;
	cout<<"Enter Hour     : ";cin>>hour;
	cout<<"Enter Salary   : $";cin>>salary;
	
	total_salary  = rate * hour + salary;
	
	cout<<"\n";
	cout<<"<===============Output Data==============>\n";
	cout<<"\n";
	cout<<"Output ID    : "<<id<<endl;
	cout<<"Output Name  : "<<name<<endl;
	cout<<"Output Gender : "<<gender<<endl;
	cout<<"Output Position : "<<position<<endl;
	cout<<"Output Address  : "<<address<<endl;
	cout<<"Output Salary   : $"<<salary<<endl;
	cout<<"Output Hour     : "<<hour<<endl;
	cout<<"Output Rate     : $"<<rate<<endl;
	cout<<"Total salary = $"<<total_salary;
	
	return 0;
}