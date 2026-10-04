//Create User for login use condition statement;
//
//user_name;
//email;
//password;
//confirm_password;
#include<iostream>
using namespace std;

int main(){
	
	string user_name;
	string email;
	string password;
	string confirm_password;
	
	cout<<"\n";
	cout<<"<========Please Login==========>\n";
	
	cout<<"\n";
	cout<<"Enter Name  : ";cin>>user_name;
	if(user_name == "poy"){
		
		cout<<"Enter Email : ";cin>>email;
		if(email == "poy007@gmail.com"){
			cout<<"Login Successfully";
		}else{
			cout<<"Invalid Email";
		}
		
	}else{
		cout<<"Invalid Name";
	}
	
	return 0;
}