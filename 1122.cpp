#include<iostream>
#include<fstream>
using namespace std;

struct Employee{
	
	int id;
	char name[30];
	char gender[30];
	float salary;
	char position[40];
	
};

void Input(){
	
	Employee e;
	fstream write("EmployeeStructfile.txt", ios::app);
	
	cout<<"\n";
	cout<<"<=============Input Data=============>\n";
	cout<<"Enter ID     : ";cin>>e.id;
	cout<<"Enter Name   : ";cin>>e.name;
	cout<<"Enter Gender : ";cin>>e.gender;
	cout<<"Enter Position : ";cin>>e.position;
	cout<<"Enter Salary  : ";cin>>e.salary;
	
	write<<e.id<<"\t"
		<<e.name<<"\t"
		<<e.gender<<"\t"
		<<e.position<<"\t"
		<<e.salary<<endl;
	
	write.close();
}

void Output(){
	Employee e;
	fstream read("EmployeeStructfile.txt", ios::in);
	
	while(read>>e.id>>e.name>>e.gender>>e.position>>e.salary){
		cout<<"\n";
		cout<<e.id<<"\t"
			<<e.name<<"\t"
			<<e.gender<<"\t"
			<<e.position<<"\t"
			<<e.salary<<endl;
	}
	
	read.close();
}

void Update(){
	Employee e;
	
	fstream update("updateemployee.txt", ios::app);
	fstream file("EmployeeStructfile.txt");
	int id;
	
	cout<<"Enter ID of employee to Update Data = ";cin>>id;
	
	while(file>>e.id>>e.name>>e.gender>>e.position>>e.salary){
		if(e.id == id){
			cout<<"Update ID   : ";cin>>e.id;
			cout<<"Update Name : ";cin>>e.name;
			cout<<"Update Gender : ";cin>>e.gender;
			cout<<"Update Position : ";cin>>e.position;
			cout<<"Update Salary : $";cin>>e.salary;
		}
		update<<e.id<<"\t"
			<<e.name<<"\t"
			<<e.gender<<"\t"
			<<e.position<<"\t"
			<<e.salary<<endl;
	}
	
	file.close();
	update.close();
	
	remove("EmployeeStructfile.txt");
	rename("updateemployee.txt","EmployeeStructfile.txt");
	
}

void Delete(){
	
	Employee e;
	fstream Delete("DeleteEmployee.txt", ios::app);
	fstream file("EmployeeStructfile.txt");
	
	int id;
	cout<<"Enter ID to delete Employee = ";cin>>id;
	
	while(file>>e.id>>e.name>>e.gender>>e.position>>e.salary){
		if(id == e.id){
			continue;
		}
		Delete<<e.id<<"\t"
			<<e.name<<"\t"
			<<e.gender<<"\t"
			<<e.position<<"\t"
			<<e.salary<<endl;
	}
	
	file.close();
	Delete.close();
	
	
	remove("EmployeeStructfile.txt");
	rename("DeleteEmployee.txt","EmployeeStructfile.txt");
	
}

int main(){
	
	int op;
	
	do{
		cout<<"\n";
		cout<<"<=====================>\n";
		cout<<"1. Input Data          \n";
		cout<<"2. Output Data         \n";
		cout<<"3. Update Data         \n";
		cout<<"4. Delete Data         \n";
		cout<<"=======================\n";
		cout<<"Please choose option : ";cin>>op;
		
		switch(op){
			case 1:{
				Input();
				break;
			}
			case 2:{
				Output();
				break;
			}
			case 3:{
				Update();
				break;
			}
			case 4:{
				Delete();
				break;
			}
		}
		
	}while(op != 0);
	
	return 0;
}