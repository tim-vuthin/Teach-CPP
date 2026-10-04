#include<iostream>
using namespace std;

class Employee{
	private :
		
		int id;
		string name;
		string gender;
		string position;
		float salary;
		
	public:
		
		int getID(){
			return id;
		}
		string getName(){
			return name;
		}
		string getGender(){
			return gender;
		}
		string getPosition(){
			return position;
		}
		float getSalary(){
			return salary;
		}
		void Input(){
			cout<<"Enter ID        : ";cin>>id;
			cout<<"Enter Name      : ";cin>>name;
			cout<<"Enter Gender    : ";cin>>gender;
			cout<<"Enter Position  : ";cin>>position;
			cout<<"Enter Salary    : ";cin>>salary;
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
	
	Employee obj[90];
	int n, op;
	
	do{
		cout<<"\n";
		cout<<"1. Input Data      \n";
		cout<<"2. Output Data     \n";
		cout<<"\n";
		cout<<"Please choose options = ";cin>>op;
		
		switch(op){
			case 1:{
				cout<<"\n";
				cout<<"<==============Input Data=============>\n";
				cout<<"Enter number of  Employee = ";cin>>n;
				for(int i=0;i<n; i++){
					cout<<"\n";
					cout<<"<===============Employee["<<i+1<<"]==================>\n";
					obj[i].Input();
				}
				break;
			}
			
		}
	}while(op != 0);
	
	return 0;
}