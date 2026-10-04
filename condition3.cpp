#include<iostream>
using namespace std;

int main(){
	
	string user_name, email, password;
	
	cout<<"\n";
	cout<<"<===========Register=============>\n";
	cout<<"\n";
	
	cout<<"Enter Name : ";getline(cin, user_name);
	cout<<"Enter Email : ";cin>>email;
    cout<<"Enter Password : ";cin>>password;
    cout<<"\n";
    
	if(user_name == "Dara Poy"){
		
		if(email == "Dara007@gmail.com"){
		
			if(password == "Dara007@168"){
				cout<<"Login Successfully\n";
			}else {
				cout<<"Invalide Password!";
			}
		}else {
			cout<<"Invalide Email!";
		}
		
	}else{
		cout<<"Invalide User Name!";
	}
	
	return 0;
}