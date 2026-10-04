#include<iostream>
#include<iomanip>
using namespace std;

int main(){
	
    cout<<"<===========ETEC CENTER==========>\n";
    cout<<setw(15)<<"Name   : "<<"Vuthin"<<endl;
    cout<<setw(15)<<"Gender : "<<"Male"<<endl;
    cout<<setw(15)<<"Age    : "<<"20"<<endl;
    cout<<setw(15)<<"Address: "<<"Takeo"<<endl;
    cout<<endl;
    
    cout<<setw(14)<<"Name"
	    <<setw(16)<<"Gender"
		<<setw(13)<<"Age"<<endl;
	cout<<"-----------------------------------------------------"<<endl;
	cout<<setw(14)<<"Vuthin" 
	    <<setw(16)<<"Male"
	    <<setw(13)<<"49"<<endl;
	
	return 0;
}