#include<iostream>
using namespace std;

class Person{
	protected:
		int id;
		string name;
		string gender;
		string dob;
	public:
		Person(){
			id=0;
			name="Null",
			gender="Null",
			dob = "D/M/Y";
		}
		
		Person(int ID, string Name, string Gender, string DOB){
			this->id = ID;
			this->name = Name;
			this->gender = Gender;
			this->dob = DOB;
		}
		
		void Input(){
			cout<<"Input ID     : ";cin>>id;
			cout<<"Input Name   : ";cin>>name;
			cout<<"Input Gender : ";cin>>gender;
			cout<<"Input Dob    : ";cin>>dob;
		}
		void Output(){
			cout<<"ID     : "<<id<<endl;
			cout<<"Name   : "<<name<<endl;
			cout<<"Gender : "<<gender<<endl;
			cout<<"Dob    : "<<dob<<endl;
		}
};

class Employee : public Person{
	private :
		float salary;
	public :
		void InputEmployee(){
			cout<<"Input ID    : ";cin>>id;
			cout<<"Input Name  : ";cin>>name;
			cout<<"Input Gender: ";cin>>gender;
			cout<<"Input DOB   : ";cin>>dob;
			cout<<"Input Salary: ";cin>>salary;
		}
		
};

int main(){
	
	Employee em;
	em.InputEmployee();
	
	return 0;
}