#include<iostream>
using namespace std;

class Users{
	private :
		
		int id;
		string name;
		string email;
		string password;
		string role;
	
	public:
		
		void Register(){
			cout<<"Enter Id       : ";cin>>id;
			cout<<"Enter Name     : ";cin>>name;
			cout<<"Enter Email    : ";cin>>email;
			cout<<"Enter Password : ";cin>>password;
			cout<<"Enter Role     : ";cin>>role;
		}
		
		void GetUsers(){
			cout<<"\tID\tNAme\tEmail\t\t\t\tPassword\tRole\n";
			cout<<"\t"<<id<<"\t"<<name<<"\t"<<email<<"\t"<<password<<"\t"<<role<<endl;
		}
		
		void Login(){
			string checkemail;
			
			cout<<"Enter email = ";cin>>checkemail;
			if(checkemail == email){
				cout<<"Login Successed\n";
				cout<<"\n";
				GetUsers();
			}
			bool chekc = false;
		}
};

int main(){
	
	Users user;
	
	user.Register();
	cout<<"\n";
	user.GetUsers();
	cout<<"\n";
	user.Login();
	
	return 0;
}