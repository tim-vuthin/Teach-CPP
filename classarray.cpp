#include<iostream>
using namespace std;

class Employee{
	private:
		int id;
		string name;
		string gender;
		string position;
		float salary;
		string gmail;
		
	public :
		
		int ID(){
			return id;
		}
		
		void Input(){
			cout<<"\n";
			cout<<"Enter ID       : ";cin>>id;
			cout<<"Enter Name     : ";cin>>name;
			cout<<"Enter Gender   : ";cin>>gender;
			cout<<"Enter Position : ";cin>>position;
			cout<<"Enter Salary   : ";cin>>salary;
			cout<<"Enter Gmail    : ";cin>>gmail;
		}
		void Output(){
			cout<<"\n";
			cout<<"ID      : "<<id<<endl;
			cout<<"Name    : "<<name<<endl;
			cout<<"Gender  : "<<gender<<endl;
			cout<<"Position: "<<position<<endl;
			cout<<"Salary  : "<<salary<<endl;
			cout<<"Gmail   : "<<gmail<<endl;
		}
};

int main(){
	
	Employee obj[100];
	
	 int n;
	 int op;
	 
	 do{
	 	cout<<"\n";
	 	cout<<"1. Input Data        \n";
	 	cout<<"2. Output Data       \n";
	 	cout<<"3. Update Data       \n";
	 	cout<<"4. Delete Data       \n";
	 	cout<<"5. Exit.......       \n";
	 	cout<<"\n";
	 	cout<<"Please choose opions : ";cin>>op;
	 	
	 	
	 	switch(op){
	 		case 1:{
	 			cout<<"\n";
	 			cout<<"<==============Input Data============>\n";
	 		    cout<<"\n";
	 		    cout<<"Enter number of Employee = ";cin>>n;
	 		    
	 		    for(int i=0; i<n; i++){
	 		    	cout<<"<============Employee["<<i+1<<"]==========>\n";
	 		    	obj[i].Input();
				 }
				break;
				
			 }
			 case 2:{
			 	cout<<"\n";
			 	cout<<"<==================Output Data=============>\n";
			 	cout<<"\n";
			 	
			 	for(int i=0; i<n; i++){
			 		cout<<"<=============Employee["<<i+1<<"]==============>\n";
			 		
			 		obj[i].Output();
				 }
				break;
			 }
			 
			 case 3:{
			 	cout<<"\n";
			 	cout<<"<================Update Data================>\n";
			 	cout<<"\n";
			 	
			 	int id;
			 	bool check = false;
			 	
			 	cout<<"Enter ID to delete Employee = ";cin>>id;
			 	
			 	for(int i=0; i<n; i++){
			 		if(id == obj[i].ID()){
			 			cout<<"\n";
			 			cout<<"Please update new data\n";
			 			cout<<"<============Employee["<<i+1<<"]==========>\n";
			 			
			 			obj[i].Input();
			 			
			 			cout<<"\n";
			 			check = true;
			 			cout<<"Update Data Successfully!\n";
						}
				 }
				 if(!check){
				 	cout<<"Employee not found!\n";
				 }
				break;
			 }
			 
			 case 4:{
			 	cout<<"\n";
			 	cout<<"<=================Delete Data================>\n";
			 	cout<<"\n";
			 	int id;
			 	bool check = false;
			 	
			 	cout<<"Enter ID to delete employee : ";cin>>id;
			 	
			 	for(int i=0; i<n; i++){
			 		if(id == obj[i].ID()){
			 			for(int j=0; j<n-i; j++){
			 				obj[j] = obj[j+1];
						 }
						 cout<<"\n";
						 check = true;
						 cout<<"delete Data Successfully!\n";
						 n--;
					 }
				 }
				break;
			 }
		 }
	 }while(op != 5);
	
	return 0;
}