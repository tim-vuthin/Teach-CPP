#include<iostream>
using namespace std;

class Employee{
	private :
		int id;
		string name;
		string gender;
		string position;
		float salary;
	public :
		
//		properties get
		int ID(){
			return id;
		}
		string Name(){
			return name;
		}
		string Gender(){
			return gender;
		}
		string Position(){
			return position;
		}
		float Salary(){
			return salary;
		}
//		Input Data
		void Input(){
			cout<<"Input ID       : ";cin>>id;
			cout<<"Input Name     : ";cin>>name;
			cout<<"Input Gender   : ";cin>>gender;
			cout<<"Input Position : ";cin>>position;
			cout<<"Input Salary   : ";cin>>salary;
		}
//		Output data
		void Output(){
			cout<<"ID        : "<<id<<endl;
			cout<<"Name      : "<<name<<endl;
			cout<<"Gender    : "<<gender<<endl;
			cout<<"Position  : "<<position<<endl;
			cout<<"Salary    : "<<salary<<endl;
		}
};

int main(){
	
	Employee obj[90];
	int op,n;
	
	do{
		cout<<"\n";
		cout<<"<===================>\n";
		cout<<"1. Input Data       \n";
		cout<<"2. Output Data      \n";
		cout<<"3. Search Data      \n";
		cout<<"4. Update Data      \n";	
		cout<<"5. Delete Data      \n";
		cout<<"6. Insert Data      \n";
		cout<<"7. Sort Data        \n";
		cout<<"8. Exit.............\n";
		cout<<"<===================>\n";
		cout<<"PLease choose options = ";cin>>op;	
		
		switch(op){
			
			case 1:{
				cout<<"\n";
				cout<<"<=====================Input Data===================>\n";
				cout<<"Enter number of Employee = ";cin>>n;
				for(int i=0; i<n; i++){
					cout<<"\n";
					cout<<"<============Employee["<<i+1<<"]===============>\n";
					obj[i].Input();
				}
				break;
			}
			case 2:{
				cout<<"\n";
				cout<<"<=====================Output Data==================>\n";
				for(int i=0; i<n; i++){
					cout<<"\n";
					cout<<"<============Employee["<<i+1<<"]===============>\n";
					obj[i].Output();
				}
				break;
			}
			case 3:{
				cout<<"\n";
				cout<<"<================Search Data==================>\n";
				int id;
				bool check = false;
				cout<<"Enter ID to search Data   = ";cin>>id;
				for(int i=0; i<n; i++){
					if(id == obj[i].ID()){
						cout<<"\n";
						cout<<"Search data has found\n";
						cout<<"<============Employee["<<i+1<<"]===============>\n";
					    obj[i].Output();
					    check = true;
					}
				}
				if(!check){
					cout<<"Search Data by Id not found\n";
				}
				break;
			}
			case 4:{
				cout<<"\n";
				cout<<"<=================Update Data==================>\n";
				string name;
				bool check = false;
				cout<<"Enter Name to Update Data = ";cin>>name;
				for(int i=0; i<n; i++){
					if(name == obj[i].Name()){
						cout<<"\n";
						cout<<"search Data has found\n";
						cout<<"PLease update data \n";
						cout<<"<===========Employee["<<i+1<<"]============>\n";
						obj[i].Input();
						check = true;
						cout<<"\n";
						cout<<"Update Data Successed\n";
					}
				}
				if(!check){
					cout<<"Search name to update not found\n";
				}
				break;
			}
			case 5:{
				cout<<"\n";
				cout<<"<=================Delete Data====================>\n";
				string name;
				bool check = false;
				cout<<"Enter name of employee = ";cin>>name;
				for(int i=0; i<n; i++){
					if(name == obj[i].Name()){
						for(int j=i; j<n-1; j++){
							obj[j] = obj[j+1];
						}
						n--;
						check = true;
						cout<<"Delete data successed\n";
					}
				}
				if(!check){
					cout<<"Search data not found\n";
				}
				break;
			}
			case 6:{
				cout<<"\n";
				cout<<"<====================Insert Data=====================>\n";
				int add;
				cout<<"Add number employee = ";cin>>add;
				for(int i=n; i<n+add; i++){
					cout<<"\n";
					cout<<"<===============Add Employee["<<i+1<<"]===================>\n";
					obj[i].Input();
				}
				cout<<"Already add\n";
				break;
			}
			case 7:{
				cout<<"\n";
				cout<<"<===============Sort Data===============>\n";
				for(int i=0; i<n-1; i++){
					for(int j=0; j<n-i-1; j++){
						if(obj[j].ID() > obj[j+1].ID()){
							Employee em = obj[j];
							     obj[j] = obj[j+1];
							     obj[j+1] = em;
						}
					}
				}
				break;
			}
		}
		
	}while(op != 8);
	
	return 0;
}