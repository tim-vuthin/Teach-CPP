#include<iostream>
using namespace std;

int main(){
	
	float reil, dollar;
	
	cout<<"	\n";
	cout<<"Exchange Dollar money to reil money.\n";
	cout<<"Input Dollar Money = $";cin>>dollar;
	cout<<"Reil Money = "<<dollar * 4000<<" reil"<<endl;;
	
	cout<<"\n";
	cout<<"Exchange Reil money to Dollar money.\n";
	cout<<"Input Reil Money = ";cin>>reil;
	cout<<"Dollar Money = "<<reil / 4000<<"$";
	
	return 0;
}