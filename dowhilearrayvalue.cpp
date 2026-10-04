#include<iostream>
using namespace std;

int main(){
	
	int array[20];
	int n;
	int op;
	int sum =0;
	
	do{
		cout<<"\n";
		cout<<"<===================>\n";
		cout<<"1. Input Array       \n";
		cout<<"2. Output Array      \n";
		cout<<"<===================>\n";
		cout<<"Please choose options = ";cin>>op;
		
		switch(op){
			case 1:{
				cout<<"\n";
				cout<<"<==============Input Value==============>\n";
				cout<<"\n";
				cout<<"Enter number of array = ";cin>>n;
				cout<<"\n";
				for(int i=0; i<n; i++){
					cout<<"Enter value of array["<<i<<"] = ";cin>>array[i];
				}
				break;
			}
			case 2:{
				cout<<"\n";
				cout<<"<==============Output Value=============>\n";
				cout<<"\n";
				for(int i=0; i<n; i++){
					cout<<"Value of array["<<i<<"] = "<<array[i]<<endl;
				}
				break;
			}
		}
				
	}while(op != 0);
	
	return 0;
}