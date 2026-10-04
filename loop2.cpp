#include<iostream>
#include<math.h>
using namespace std;

int main(){
	
	int op;
	float num1, num2;
	
	do{
		
		cout<<"\n";
		cout<<"<=======================>\n";
		cout<<"1. OPtion +               \n";
		cout<<"2. OPtion -               \n";
		cout<<"3. OPtion *               \n";
		cout<<"4. OPtion /               \n";
		cout<<"5. Exit                   \n";
		cout<<"Please choose option : ";cin>>op;
		
		switch(op){
			case 1:{
				cout<<"\n";
				cout<<"Enter num1 = ";cin>>num1;
				cout<<"Enter num2 = ";cin>>num2;
				cout<<"\n";
				cout<<"num1 + num2 = "<<num1 + num2<<endl;
				break;
			}
			case 2:{
				
				break;
			}
			case 3:{
				
				break;
			}
			case 4:{
				
				break;
			}
			case 5:{
				cout<<"Exit.....\n";
				break;
			}
			default :{
				cout<<"Option not found\n";
				break;
			}
		}
		
	}while(op != 5);
		
	return 0;
}