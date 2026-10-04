#include<iostream>
#include<fstream>
using namespace std;

struct Employee{
	
	int id;
	char name[40];
	char gender[40];
	char position[50];
	float salary;
	
};

void Addemployee(){
	
	Employee obj;
	fstream write("Employeefile.txt", ios::app);
	
	cout<<"\n";
	cout<<"<=================Input Data==============>\n";
	cout<<"Input ID      : ";cin>>obj.id;
	cout<<"Input Name    : ";cin>>obj.name;
	cout<<"Input Gender  : ";cin>>obj.gender;
	cout<<"Input Position: ";cin>>obj.position;
	cout<<"Input Salary  : ";cin>>obj.salary;
	
	write<<obj.id<<"\t"<<obj.name<<"\t"<<obj.gender<<"\t"<<obj.position<<"\t"<<obj.salary<<endl;
	
	write.close();
}

void ReadData(){
	
	Employee obj;
	fstream read("Employeefile.txt", ios::in);
	cout<<"\n";
	cout<<"<=================Read Data From file==================>\n";
	while(read>>obj.id>>obj.name>>obj.gender>>obj.position>>obj.salary){
		cout<<obj.id<<"\t"<<obj.name<<"\t"<<obj.gender<<"\t"<<obj.position<<"\t"<<obj.salary<<endl;
	}
	
	read.close();
}

void Update(){
	
	Employee obj;
	fstream file("Employeefile.txt");
	fstream update("Update.txt", ios::app);
	
	int id;
	int fount = 0;
	cout<<"Input Id of employee to UPdate = ";cin>>id;
	while(file>>obj.id>>obj.name>>obj.gender>>obj.position>>obj.salary){
		if(id == obj.id){
			cout<<"Input ID      : ";cin>>obj.id;
			cout<<"Input Name    : ";cin>>obj.name;
			cout<<"Input Gender  : ";cin>>obj.gender;
			cout<<"Input Position: ";cin>>obj.position;
			cout<<"Input Salary  : ";cin>>obj.salary;
			cout<<"Upsate Data successed\n";
			fount = 1;
		}
		update<<obj.id<<"\t"<<obj.name<<"\t"<<obj.gender<<"\t"<<obj.position<<"\t"<<obj.salary<<endl;
	}
	
	file.close();
	update.close();
	
	remove("Employeefile.txt");
	rename("Update.txt","Employeefile.txt");
	
}

int main(){
	
	int op;
	
	do{
		cout<<"\n";
		cout<<"<===========================>\n";
		cout<<"1. AddEmployee to file       \n";
		cout<<"2. Read Employee from file   \n";
		cout<<"3. UPdate Employee           \n";
		cout<<"4. Delete Employee           \n";
		cout<<"5. Exit......................\n";
		cout<<"<============================>\n";
		cout<<"Please choose option = ";cin>>op;
		
		switch(op){
			case 1:{
				Addemployee();
				break;
			}
			case 2:{
				ReadData();
				break;
			}
			case 3:{
				Update();
				break;
			}
		}
		
	}while(op != 5);
	
	return 0;
}