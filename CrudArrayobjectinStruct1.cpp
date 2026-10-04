#include<iostream>
using namespace std;

struct Employee{
	
	int id;
	char name[40];
	char gender[40];
	char position[50];
	float salary;
	long HP;
	
};

int main(){
	
	Employee obj[20];
	int n, op;
	
	do{
		
		
		cout<<"\n";
		cout<<"<======================>\n";
		cout<<"1. Input Employee       \n";
		cout<<"2. Output Employee      \n";
		cout<<"3. Update Employee      \n";
		cout<<"4. Delete Employee      \n";
		cout<<"5. Insert Employee      \n";
		cout<<"6. Sort Employee        \n";
		cout<<"<======================>\n";
		cout<<"Please choose option    = ";cin>>op;
		cout<<"\n";
		
		switch(op){
			case 1:{
				cout<<"\n";
				cout<<"<===================Input Employee===========>\n";
				cout<<"Enter number of employee = ";cin>>n;
				for(int i=0; i<n; i++){
					cout<<"\n";
					cout<<"<=================Employee ["<<i+1<<"]=================>\n";
					cout<<"Enter ID         : ";cin>>obj[i].id;
					cin.ignore();
					cout<<"Enter Name       : ";cin.getline(obj[i].name, 40);
					cout<<"Enter Gender     : ";cin>>obj[i].gender;
					cin.ignore();
					cout<<"Enter Position   : ";cin.getline(obj[i].position, 50);
					cout<<"Enter Salary     : ";cin>>obj[i].salary;
					cout<<"Enter HP         : ";cin>>obj[i].HP;
				}
				break;
			}
			case 2:{
				
				break;
			}
		}
		
	}while(op != 0);
	
	return 0;
}