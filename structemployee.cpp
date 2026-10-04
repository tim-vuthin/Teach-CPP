#include<iostream>
#include<fstream>
using namespace std;

struct Employee{
	
	int id;
	char name[20];
	char gender[20];
	char position[20];
	float salary;
	
};

void Input(Employee &obj){
	cout<<"Enter ID       : ";cin>>obj.id;
	cout<<"Enter Name     : ";cin>>obj.name;
	cout<<"Enter Gender   : ";cin>>obj.gender;
	cout<<"Enter Position : ";cin>>obj.position;
	cout<<"Enter Salary   : ";cin>>obj.salary;
}
void Output(Employee obj){
	cout<<"\n";
	cout<<obj.id<<"\t"
	    <<obj.name<<"\t"
		<<obj.gender<<"\t"
		<<obj.position<<"\t"
		<<obj.salary<<endl;
}

int main(){

	fstream out("structfile.txt", ios::app);

	Employee obj;
	
	if(out.is_open()){
		Input(obj);
		out.write((char*)&obj, sizeof(obj));
	}
	out.close();
	
	fstream in("structfile.txt");
	
	if(in.is_open()){
		while(in.read((char *)&obj, sizeof(obj))){
			Output(obj);
		}
	}
	
	in.close();
	
	return 0;
}