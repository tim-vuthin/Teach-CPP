#include<iostream>
using namespace std;

int main(){
	
	
	
	int id[10];
	string name[10];
	string gender[10];
	string position[10];
	float salary[10];
	
	int n;
	
	cout<<"\n";
	cout<<"<=============Input Data============>\n";
	cout<<"\n";
	cout<<"Enter number of employee = ";cin>>n;
	for(int i=0; i<n; i++){
		cout<<"\n";
		cout<<"<============Employee["<<i+1<<"]============>\n";
		cout<<"Enter ID    = ";cin>>id[i];
		cout<<"Enter Name  = ";cin>>name[i];
		cout<<"Enter Gender= ";cin>>gender[i];
		cout<<"Enter Position = ";cin>>position[i];
		cout<<"Enter Salary  = ";cin>>salary[i];
	}
	
	cout<<"\n";
	cout<<"<=================Output Data=================>\n";
	for(int i=0; i<n; i++){
		cout<<"\n";
		cout<<"<============Employee["<<i+1<<"]============>\n";
		cout<<"ID           : "<<id[i]<<endl;
		cout<<"Name         : "<<name[i]<<endl;
		cout<<"Gender       : "<<gender[i]<<endl;
		cout<<"Position     : "<<position[i]<<endl;
		cout<<"Salary       : "<<salary[i]<<endl;
	}
	
	return 0;
}