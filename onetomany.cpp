#include<iostream>
using namespace std;

class Employee{
	public :
		void Work(){
			cout<<"Employee is working\n";
		}
};
class Manager : public Employee{
	public :
		void Manage(){
			cout<<"Manager is managing\n";
		}
};

class Engineer : public Employee {
	public :
		void Design(){
			cout<<"Engineer is designing\n";
		}
};

class Intern : public Employee{
	public :
		void Learn(){
			cout<<"Intern is learning\n";
		}
};

int main(){
	
	Manager m;
	m.Work();
	m.Manage();
	
	Engineer e;
	e.Work();
	e.Design();
	
	Intern i;
	i.Work();
	i.Learn();
	
	return 0;
}