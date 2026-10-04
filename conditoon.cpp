#include<iostream>
using namespace std;

int main(){
	
	int id;
	string name, gender;
	string email;
	string position;
	float salary;
	int bonus, tax;
	double total_salary;
	
	cout<<"\n";
	cout<<"<=============Input Data=============>\n";
	cout<<"\n";
	
	cout<<"Enter ID       : ";cin>>id;
	cout<<"Enter Name     : ";cin>>name;
	cout<<"Enter Gender	  : ";cin>>gender;
	cout<<"Enter Email    : ";cin>>email;
	cout<<"Enter Position : ";cin>>position;
	cout<<"Enter Salary   : $";cin>>salary;
	
	if(position == "IT"){
		bonus = 30;
	}else if(position == "Manager" ){
		bonus = 25;
	}else if(position == "Engineer"){
		bonus = 30;
	}else {
		bonus = 15;
	}
	
	if(salary <= 500){
		tax = 5;
	}else if(salary <= 100){
		tax = 10;
	}else if(salary <= 1500){
		tax = 15;
	}else {
		tax = 20;
	}
	
	total_salary = salary + (salary * bonus)/ 100 - (salary * tax)/100;
	            
	cout<<"\n";
	cout<<"<===============Output Data=================>\n";
	cout<<"\n";
	cout<<"ID           : "<<id<<endl;
	cout<<"Name         : "<<name<<endl;
	cout<<"Gender       : "<<gender<<endl;
	cout<<"Email        : "<<email<<endl;
	cout<<"Salary       : "<<salary<<"$"<<endl;
	cout<<"Positoin     : "<<position<<endl;
	cout<<"Bonus        : "<<bonus<<"%\n";
	cout<<"Tax          : "<<tax<<"%\n";
	cout<<"Total Salary : "<<total_salary<<"$\n";
	
	return 0;
}