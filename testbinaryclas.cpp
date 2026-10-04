#include<iostream>
#include<fstream>
using namespace std;

class Employee{
	private :
		int id;
		char name[20];
		char gender[20];
		char position[20];
		float salary;
	public :
		void Input(){
			cout<<"Input Id     : ";cin>>id;
			cout<<"Input Name   : ";cin>>name;
			cout<<"Input Gender : ";cin>>gender;
			cout<<"Input Position: ";cin>>position;
			cout<<"Input Salary : ";cin>>salary;
		}
		void Output(){
			cout<<"ID       : "<<id<<endl;
			cout<<"Name     : "<<name<<endl;
			cout<<"Gender   : "<<gender<<endl;
			cout<<"Position : "<<position<<endl;
			cout<<"Salary   : "<<salary<<endl;
		}
};

int main(){
	
	Employee em;
	
	fstream out("binaryfile.bin", ios::binary | ios::app);
	em.Input();
	
	out.write((char *)&em, sizeof(Employee));
	out.close();
	
	fstream in("binaryfile.bin", ios::in);
	
	while(in.read((char *)&em, sizeof(Employee))){
		em.Output();
	}
	
	in.close();
	return 0;
}