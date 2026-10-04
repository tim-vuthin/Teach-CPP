#include<iostream>
using namespace std;

struct Student{
	int id;
	string name, gender;
	
	struct DOB{
		int dd;
		int mm;
		int yy;
	}d;
};

int main(){
	
	Student s;
	
	cout<<"\n";
	cout<<"<==============Input Data===============>\n";
	cout<<"Input ID     : ";cin>>s.id;
	cout<<"Input name   : ";cin>>s.name;
	cout<<"Input Gender : ";cin>>s.gender;
	cout<<"Input dd     : ";cin>>s.d.dd;
	cout<<"Input mm     : ";cin>>s.d.mm;
	cout<<"Input yy     : ";cin>>s.d.yy;
	cout<<"\n";
	cout<<"<===============Output Data=============>\n";
	cout<<"ID      : "<<s.id<<endl;
	cout<<"Name    : "<<s.name<<endl;
	cout<<"Gender  : "<<s.gender<<endl;
	cout<<"Date of birth = "<<(s.d.dd < 10? "0" : "")<<s.d.dd<<"/"
	                        <<(s.d.mm < 10? "0" : "")<<s.d.mm<<"/"
	                        <<s.d.yy<<endl;
	
	return 0;
}