#include<iostream>
using namespace std;

int main(){
	
	int age;
	string name;
	string gender;
	string address;
	
	cout<<"Enter Age  : ";cin>>age;
	cin.ignore();
	cout<<"Enter Name  : ";getline(cin, name);
	cout<<"Enter Gender : ";cin>>gender;
	
	return 0;
}