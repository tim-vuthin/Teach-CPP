#include<iostream>
using namespace std;

int main(){
	
	string name, password, email;
	
	cout<<"\n";
	cout<<"<=========Login Account==========>\n";
	cout<<"\n";
	
	cout<<"Enter User Name : ";getline(cin, name);
	cout<<"Enter Email     : ";cin>>email;
	cout<<"Enter Password  : ";cin>>password;
	   
	if(name == "Ah Poy"){
		
		if(email == "poy168@gmail.com"){
			
			if(password == "poy007@168kh"){
				cout<<"Login successfully!";
			}else {
				cout<<"Invalide Password";
			}
			
		}else {
			cout<<"Invalide Email";
		}
	}else{
		cout<<"Name is invalide";
	}
	
	return 0;
}