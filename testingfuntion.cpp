#include<iostream>
using namespace std;

	int id;
	string name;
	string gender;
	float salary;
	string position;
	string email;

void Input(){
	cout<<"\n";
	cout<<"Enter ID     : ";cin>>id;
	cout<<"Enter Name   : ";cin>>name;
	cout<<"Enter Gender : ";cin>>gender;
	cout<<"Enter Position : ";cin>>position;
	cout<<"Enter Salary : ";cin>>salary;
	cout<<"Enter Email  : ";cin>>email;
}

int main(){
	
	Input();
	Input();
	Input();
	
	return 0;
}