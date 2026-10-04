#include<iostream>
using namespace std;

class Person{
	private :
		int age;
		string name;
		string gender;
		
	public :
		void Input(){
			cout<<"Enter Age   : ";cin>>age;
			cout<<"Enter Name  : ";cin>>name;
			cout<<"Enter Gender: ";cin>>gender;
		}
};
class Student : public Person{
	private:
		int id;
		char grade;
	
	public :
		void Input(){
			Person::Input();
			cout<<"Enter ID : ";cin>>id;
			cout<<"Enter Grade : ";cin>>grade;
		}
		void Output(){
			
		}
};

int main(){
	
	Student s;
	
	s.Input();
	
	return 0;
}