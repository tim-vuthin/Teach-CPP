#include<iostream>
using namespace std;

class Employee{
	private:
		int id;
		string name;
		string gender;
		float salary;
		string email;
		string position;
		
	public :
		Employee(){
			id = 1;
			name = "Dara";
			gender = "Male";
			salary = 300;
			email = "Dara007@gmail.com";
			position = "Developer";
		}

		Employee(int ID, string Name, string Gender, float Salary, string Email, string Position){
			this->id= ID;
			this->name = Name;
			this->gender = Gender;
			this->salary = Salary;
			this->position = Position;
			this->email = Email;
		}
		void Input(){
			cout<<"Enter ID      : ";cin>>id;
			cout<<"Enter Name    : ";cin>>name;
			cout<<"Enter Gender  : ";cin>>gender;
			cout<<"Enter Salary  : $";cin>>salary;
			cout<<"Enter Email   : ";cin>>email;
			cout<<"Enter Position : ";cin>>position;
		}
		void Output(){
			cout<<"ID      : "<<id<<endl;
			cout<<"Name    : "<<name<<endl;
			cout<<"Gender  : "<<gender<<endl;
			cout<<"Position: "<<position<<endl;
			cout<<"Salary  : $"<<salary<<endl;
			cout<<"Emial   : "<<email<<endl;
		}
};

int main(){
	
	Employee obj2(1, "Jack", "Male", 400, "Jack@gmail.com", "IT");
	
	obj2.Output();
	
	Employee obj1;
	obj1.Output();
	
	Employee obj;
	
	obj.Input();
	obj.Output();
	
	return 0;
}