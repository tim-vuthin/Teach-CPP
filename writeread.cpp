#include<iostream>
#include<fstream>
using namespace std;

int main(){
//	open file
	fstream write("Open1119.txt", ios::app);
	
	int id;
	string name, gender;
	double total_score;
	char grade;
	
	cout<<"\n";
	cout<<"<==============Input Data=============>\n";
	cout<<"Enter ID          : ";cin>>id;
	cin.ignore();
	cout<<"Enter Name        : ";getline(cin, name);
	cout<<"Enter Gender      : ";cin>>gender;
	cout<<"Enter Total Score : ";cin>>total_score;
	cout<<"Enter Grand       : ";cin>>grade;
	

    write<<id<<"\t"<<name<<"\t"<<gender<<"\t"<<total_score<<"\t"<<grade<<endl;
    
	write.close();

	fstream read("Open1119.txt", ios::in);

	while(read>>id>>name>>gender>>total_score>>grade){
		cout<<"\n";
	    cout<<id<<"\t"
		    <<name<<"\t"
			<<gender<<"\t"
			<<total_score<<"\t"
			<<grade<<endl;
	}
	
	read.close();
	
	return 0;
}