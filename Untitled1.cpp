#include<iostream>
using namespace std;

class Employee{
	private :
		int id;
		string name;
		string gender;
		string position;
		float salary;
		string email;
		
	public :
		int ID(){
			return id;
		}
		
		void Input(){
			cout<<"\n";
			cout<<"Enter ID      : ";cin>>id;
			cout<<"Enter Name    : ";cin>>name;
			cout<<"Enter Gender  : ";cin>>gender;
			cout<<"Enter Position: ";cin>>position;
			cout<<"Enter Salary  : ";cin>>salary;
			cout<<"Enter Email   : ";cin>>enail;
		}
		void Output(){
			cout<<"\n";
			cout<<"ID          : "<<id<<endl;
			cout<<"Name        : "<<name<<endl;
			cout<<"Gender      : "<<gender<<endl;
			cout<<"Position    : "<<position<<endl;
			cout<<"Salary      : "<<salary <<endl;
			cout<<"Email       : "<<email<<endl;
		}
};

int main(){
	
	int op, n;
	
	Employee obj[20];
	
	do{
		cout<<"\n";
		cout<<"1. Input Data         \n";
		cout<<"2. Output Data        \n";
		cout<<"3. Update Data        \n";
		cout<<"4. Delete Data        \n";
		cout<<"5. Exit ..............\n";
		cout<<"\n";
		cout<<"Please choose options = ";cin>>op;
		
		switch(op){
			case 1:{
				
				cout<<"\n";
				cout<<"<==================Input Data===============>\n";
				cout<<"\n";
				cout<<"Enter number of employee = ";cin>>n;
				cout<<"\n";
				
				for(int i=0; i<n; i++){
					cout<<"<===============Employee["<<i+1<<"]=============>\n";
					obj[i].Input();
					
					cout<<"\n";
				}
				cout<<"Input Data Successfully";
				  
				break;
			}
			case 2:{
				cout<<"\n";
				cout<<"<==================Output Data================>\n";
				cout<<"\n";
				
				for(int i=0; i<n; i++){
					cout<<"<===============Employee["<<i+1<<"]=============>\n";
					
					obj[i].Output();
					cout<<"\n";
				}
				
				break;
			}
			case 3:{
				cout<<"\n";
				cout<<"<=================Update Data===============>\n";
				cout<<"\n";
				
				int id;
				bool check = false;
				
				cout<<"Enter ID to update data = ";cin>>id;
				
				for(int i=0; i<n; i++){
					if(id == obj[i].ID()){
						cout<<"\n";
						cout<<"Please update data \n";
						
						obj[i].Input();
						
						check = true;
						cout<<"\n";
						cout<<"Update Data suceessfully\n";
					}
				}
				if(!check){
					cout<<"Employee not found\n";
				}
				break;
			}
			
			case 4:{
				cout<<"\n";
				cout<<"<=====================Delete Data======================>\n";
				cout<<"\n";
				
				int id;
				bool check = false;
				
				cout<<"Enter ID to delete data = ";cin>>id;
				
				for(int i=0; i<n; i++){
					if(id == obj[i].ID()){
						for(int j=0; j<n-i; j++){
							obj[j] = obj[j+1];
						}
						check = true;
						cout<<"\n";
						cout<<"Delete Data Successfully\n";
					}
				}
				if(!check){
					cout<<"Employee not found\n";
				}
				
				break;
			}
			
		}
		
	}while(op != 0);
	
	return 0;
}