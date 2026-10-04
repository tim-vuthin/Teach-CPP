#include<iostream>
using namespace std;

void Sum(){
	float a , b;
	
	cout<<"\n";
	cout<<"Enter A = ";cin>>a;
	cout<<"Enter B = ";cin>>b;
	cout<<"\n";
	cout<<"Sum  = "<<a + b<<endl;
}

int main(){
	
	int op;
	
	do{
		cout<<"\n";
		cout<<"<==================>\n";
		cout<<"1. Sum              \n";
		cout<<"2. Sub              \n";
		cout<<"3. Multy            \n";
		cout<<"4. Devide              \n";
		cout<<"<==================>\n";
		cout<<"Please choose option : ";cin>>op;
				
		switch(op){
			case 1:{
				Sum();
				break;
			}
			case 2:{
				Sub();
				break;
			}
		}
	}while(op != 0);
	
	return 0;
}