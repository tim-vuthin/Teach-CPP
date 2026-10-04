#include<iostream>
using namespace std;

int main(){
	
	int id;
	string name;
	string gender;
	string positon;
	float salary;
	string address;
	
	cout<<"\n";
	cout<<"<============Input Data=============>\n";
	cout<<"\n";
	cout<<"Enter ID      : ";cin>>id;
	cout<<"Enter Name    : ";cin>>name;
	cout<<"Enter Gender  : ";cin>>gender;
	cout<<"Enter Position: ";cin>>positon;
	cout<<"Enter Salary  : ";cin>>salary;
	cout<<"Enter Address : ";cin>>address;
	
	cout<<endl;
	cout<<"<============Output Data============>\n";
	cout<<"ID        : "<<id<<endl;
	cout<<"Name      : "<<name<<endl;
	cout<<"Gender    : "<<gender<<endl;
	
	return 0;
}