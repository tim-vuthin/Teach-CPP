#include<iostream>
using namespace std;

int main(){
	
	int op;
	float num1, num2;
	
	do{
		cout<<"\n";
		cout<<"1. Option + \n";
		cout<<"2. Option - \n";
		cout<<"3. Option * \n";
		cout<<"4. Option / \n";
		cout<<"5. Exit.....\n";
		cout<<"\n";
		cout<<"Please choose option = ";cin>>op;
		switch(op){
			case 1:{
				cout<<"\n";
				cout<<"Enter num1 = ";cin>>num1;
				cout<<"Enter num2 = ";cin>>num2;
				cout<<"\n";
				cout<<"num1 + num2 = "<<num1 + num2<<endl;
				break;
			}

		}
		
	}while(op != 5);
	
	return 0;
}