#include<iostream>
using namespace std;

struct Student{
	
	int id;
	string name;
	string gender;
	char grade;
	float everage;
	
};

void Input(Student &obj){
	
	cout<<"Input ID        : ";cin>>obj.id;
	cout<<"Input Name      : ";cin>>obj.name;
	cout<<"Input Gender    : ";cin>>obj.gender;
	cout<<"Input Everage   : ";cin>>obj.everage;
	cout<<"Input Grade     : ";cin>>obj.grade;
}

void Output(Student obj)
{
	cout<<"ID     : "<<obj.id<<endl;
	cout<<"Name   : "<<obj.name<<endl;
	cout<<"Gender : "<<obj.gender<<endl;
	cout<<"Everage: "<<obj.everage<<endl;
	cout<<"Grade  : "<<obj.gender<<endl;
	
}
int main(){
	
	Student obj;
	Input(obj);
	Output(obj);
	
	return 0;
}