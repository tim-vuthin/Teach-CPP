#include<iostream>
using namespace std;

class Employee{
	public :
		virtual void Work() const = 0;
		virtual void Salary() const {
			cout<<"Salary of employee\n";
		};
};

class Developer : public Employee{
	public :
		void Work() const override{
			cout<<"Developer write code\n";
		}
		void Salary() const override{
			cout<<"The salary of developer id 900$\n";
		}
};

class Manager : public Employee{
	public :
		void Work() const override{
			cout<<"Manager is managing\n";
		}
		void Salary() const override{
			cout<<"The salary of manager is 700$\n";
		}
};

int main(){
	
	Employee* employee1 = new Developer();
	employee1->Work();
	employee1->Salary();
	
	Employee* employee2 = new Manager();
	employee2->Work();
	employee2->Salary();
	
	return 0;
}