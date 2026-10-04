#include<iostream>
#include<fstream>
using namespace std;

int main(){
//	write file
	fstream write("Person.text", ios::app);
	
	int age;
	string name;
	string gender;
	string job;
	string address;
	
	cout<<"\n";
	cout<<"<==============Input Data===============>\n";
	cout<<"Enter Age       : ";cin>>age;
	cout<<"Enter Name      : ";cin>>name;
	cout<<"Enter Gender    : ";cin>>gender;
	cout<<"Enter Address   : ";cin>>address;
	cout<<"Enter Job       : ";cin>>job;
	
//	output data to file
    write<<age<<"\t"
	     <<name<<"\t"
		 <<gender<<"\t"
		 <<address<<"\t"
		 <<job<<endl;
	
	write.close();
	
	cout<<"<=================Output<<=================>\n";
// read file
    fstream read("Person.text", ios::in);
    
    //	output from file to terminal
    while(read>>age>>name>>gender>>address>>job){
	    cout<<age<<"\t"
		     <<name<<"\t"
			 <<gender<<"\t"
			 <<address<<"\t"
			 <<job<<endl;
	}
	read.close();
	
	return 0;
}