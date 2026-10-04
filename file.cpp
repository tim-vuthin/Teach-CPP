#include<iostream>
#include<fstream>
using namespace std;

int main(){
	
//	write file
	fstream write("textfile.txt", ios::app);
	
	int id;
	string name, gender, position;
	float salary;
	
	cout<<"\n";
	cout<<"<============Input Data=============>\n";
	cout<<"Input ID       : ";cin>>id;
	cout<<"Input name     : ";cin>>name;
	cout<<"Input Gender   : ";cin>>gender;
	cout<<"Input Position : ";cin>>position;
	cout<<"Input Salary   : ";cin>>salary;

	write<<id<<"\t"<<name<<"\t"<<gender<<"\t"<<position<<"\t"<<salary<<endl;
//	read file
	fstream read("textfile.txt", ios::in);
	
	while(read>>id>>name>>gender>>position>>salary){
		cout<<"\n";
		cout<<id<<"\t"<<name<<"\t"<<gender<<"\t"<<position<<"\t"<<salary<<endl;
	}
	
	read.close();
	write.close();
	
	return 0;
}