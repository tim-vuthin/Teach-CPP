#include<iostream>
using namespace std;

class Person{
	private:
		int age;
		string name;
		string gender;
		string email;
	public :
		void Input(){
			cout<<"\n";
			cout<<"Enter Age    : ";cin>>age;
			cout<<"Enter Name   : ";cin>>name;
			cout<<"Enter Gender : ";cin>>gender;
			cout<<"Email        : ";cin>>email;
		}
		void Output(){
			cout<<"\n";
			cout<<"Age      : "<<age<<endl;
			cout<<"Name     : "<<name<<endl;
			cout<<"Gender   : "<<gender<<endl;
			cout<<"Email    : "<<email<<endl;
		}
};

int main(){
	
	int n;
	
	Person obj[40];
	
	cout<<"\n";
	cout<<"<=================Input Data=================>\n";
	cout<<"\n";
	cout<<"Enter number of person = ";cin>>n;
	
	for(int i=0; i<n; i++){
		obj[i].Input();
	}
	
	cout<<"\n";
	cout<<"<=================Output Data===============>\n";
	
	for(int i=0; i<n; i++){
		obj[i].Output();
	}
	
	
	return 0;
}