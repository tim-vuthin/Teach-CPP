#include<iostream>
using namespace std;

class Employee{
	private:
		int id;
		string name;
		string gender;
		float salary;
		string address;
		string email;
	
	public :
		void Input(){
			cout<<"Enter ID      : ";cin>>id;
			cout<<"Enter Name    : ";cin>>name;
			cout<<"Enter Gender  : ";cin>>gender;
			cout<<"Enter Salary  : ";cin>>salary;
			cout<<"Enter Email   : ";cin>>email;
			cout<<"Enter Address : ";cin>>address;
		}
};

int main(){
	
	Employee obj[30];
	
	int n; 
	
	cout<<"\n";
	cout<<"<=============Input Data================>\n";
	cout<<"\n";
	
	cout<<"Enter number of Employee = ";cin>>n;
	
	for(int i=0; i<n; i++){
		cout<<"\n";
		cout<<"<=============Employee["<<i+1<<"]==========>\n";
		cout<<"\n";
		obj[i].Input();
	}
	
	return 0;
}