#include<iostream>
#include<fstream>
using namespace std;

struct Employee{
	
	int id;
	string name;
	string gender;
	string position;
	float salary;
	
};

void Input(){
	
	fstream write("CRDEmployee.txt", ios::app);
	Employee obj;
	
	cout<<"\n";
	cout<<"<===============Input Data=============>\n";
	cout<<"Input ID       : ";cin>>obj.id;
	cout<<"Input Name     : ";cin>>obj.name;
	cout<<"Input Gender   : ";cin>>obj.gender;
	cout<<"Input Position : ";cin>>obj.position;
	cout<<"Input Salary   : ";cin>>obj.salary;
	
	write<<obj.id<<"\t"<<obj.name<<"\t"<<obj.gender<<"\t"<<obj.position<<"\t"<<obj.salary<<endl;
	
	write.close();
}

void Output(){
	
	fstream read("CRDEmployee.txt", ios::in);
	
    Employee obj;
    //	output from file to terminal
    while(read>>obj.id>>obj.name>>obj.gender>>obj.position>>obj.salary){
	    cout<<obj.id<<"\t"<<obj.name<<"\t"<<obj.gender<<"\t"<<obj.position<<"\t"<<obj.salary<<endl;
	}
	read.close();
}

void Update(){
	
	fstream file("CRDEmployee.txt");
	fstream Update("UpdateEmployee.txt", ios::app);
	Employee obj;
	
	int id;
	int found = 0;
	cout<<"Enter id of employee : ";cin>>id;
	while(file>>obj.id>>obj.name>>obj.gender>>obj.position>>obj.salary){
		if(id == obj.id){
			cout<<"\n";
			cout<<"<===============Input Data=============>\n";
			cout<<"Input ID       : ";cin>>obj.id;
			cout<<"Input Name     : ";cin>>obj.name;
			cout<<"Input Gender   : ";cin>>obj.gender;
			cout<<"Input Position : ";cin>>obj.position;
			cout<<"Input Salary   : ";cin>>obj.salary;
			
			found= 1;
		}
		Update<<obj.id<<"\t"<<obj.name<<"\t"<<obj.gender<<"\t"<<obj.position<<"\t"<<obj.salary<<endl;
		
	}
	
	file.close();
	Update.close();
	
	remove("CRDEmployee.txt");
	rename("UpdateEmployee.txt", "CRDEmployee.txt");
	
}

int main(){
	
	Input();
	Output();
	Update();
	Output();
	return 0;
}