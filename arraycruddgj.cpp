#include<iostream>
using namespace std;

int id[30];
string name[30];
int qty[30];
float price[30];

void Input(int &n){
	cout<<"\n";
	cout<<"<===============Input Data==============>\n";
	cout<<"Enter number of product = ";cin>>n;
	for(int i=0; i<n; i++){
		cout<<"\n";
		cout<<"<==========Product["<<i+1<<"]===========>\n";
		cout<<"ID of Product = ";cin>>id[i];
		cout<<"Name of product = ";cin>>name[i];
		cout<<"Quantity        = ";cin>>qty[i];
		cout<<"Price           = ";cin>>price[i];
	}
}
void Output(int n){
	cout<<"\n";
	cout<<"<=================Output Data===================>\n";
	for(int i=0; i<n; i++){
		cout<<"\n";
		cout<<"<=============Product["<<i+1<<"]=============>\n";
		cout<<"ID          : "<<id[i]<<endl;
		cout<<"Name        : "<<name[i]<<endl;
		cout<<"Quantity    : "<<qty[i]<<endl;
		cout<<"Price       : "<<price[i]<<endl;
	}
}
void Update(int n){
	cout<<"\n";
	cout<<"<================Update Data===============>\n";
	int ID;
	bool check = false;
}
void Delete(int &n){
	cout<<"\n";
	cout<<"<================Delete Data================.\n";
	int ID;
	bool check = false;
	cout<<"Input ID to find product for delete = ";cin>>ID;
	for(int i=0; i<n; i++){
		if(ID == id[i]){
			for(int j=i; j<n-1; j++){
				id[j]= id[j+1];
				name[j] = name[j+1];
				qty[j] = qty[j+1];
				price[j] = price[j+1];
			}
			n--;
			check = true;
			cout<<"Delete Data Successed\n";
		}
	}
}
int main(){
	
	int op, n;
	
	do{
		cout<<"\n";
		cout<<"<=================>\n";
		cout<<"1. Input Data      \n";
		cout<<"2. Output Data     \n";
		cout<<"3. Update Data     \n";
		cout<<"4. Delete Data     \n";
		cout<<"5. Exit            \n";
		cout<<"<=================>\n";
		cout<<"Please choose options = ";cin>>op;
		
		switch(op){
			case 1:{
				Input(n);
				break;
			}
			case 2:{
				Output(n);
				break;
			}
			case 4:{
				Delete(n);
				break;
			}
		}
		
	}while(op!=0);
	
	return 0;
}