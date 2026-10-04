#include<iostream>
using namespace std;

class Person{
	private :
		int age;
		string name;
		string gender;
	
	public :
		void Input(){
			cout<<"\n";
			cout<<"Enter Age     : ";cin>>age;
			cout<<"Enter Name    : ";cin>>name;
			cout<<"Enter Gender  : ";cin>>gender;
		}
};
class Employee : public Person{
	private :
		float salary;
		string position;
		string email;
	
	public :
		void InputE(){
			Person::Input();
			cout<<"Enter Salary     : ";cin>>salary;
			cout<<"Enter Position   : ";cin>>position;
			cout<<"Enter Email      : ";cin>>email;
		}
		
};

int main(){
	
	Employee e;
	
	e.InputE();
	
	
	return 0;
}