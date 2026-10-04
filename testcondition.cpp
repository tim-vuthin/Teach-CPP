#include<iostream>
using namespace std;

int main(){
	
	int id;
	string name;
	string gender;
	float salary;
	int bonus;
	double total_salary;
	string position;
	
	cout<<"\n";
	cout<<"<=============Input Data============>\n";
	cout<<"Input ID       : ";cin>>id;
	cout<<"Input Name     : ";cin>>name;
	cout<<"Input Gender   : ";cin>>gender;
	cout<<"Input Salary   : $";cin>>salary;
	cout<<"Input Position : ";cin>>position;
	
	if(position == "IT"){
		bonus = 20;
	}else if(position == "Manager"){
		bonus = 15;
	}else if(position == "designer"){
		bonus = 15;
	}else{
		bonus = 10;
	}
	
	total_salary = salary + (salary*bonus) / 100;
	
	cout<<"\n";
	cout<<"<==============Output Data==========>\n";
	cout<<"ID         : "<<id<<endl;
	cout<<"Name       : "<<name<<endl;
	cout<<"Gender     : "<<gender<<endl;
	cout<<"Salary     : $"<<salary<<endl;
	cout<<"Bonus      : "<<bonus<<"%"<<endl;
	cout<<"Total Salary : $"<<total_salary<<endl;
	
	return 0;
}