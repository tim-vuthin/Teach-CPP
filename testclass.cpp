#include<iostream>
using namespace std;

class Student{
	private:
		int id;
		string name;
		string gender;
		float score;
		char grade;
	public :
	
		
		void Input(){
			cout<<"Enter ID      : ";cin>>id;
			cout<<"Enter Name    : ";cin>>name;
			cout<<"Enter Gender  : ";cin>>gender;
			cout<<"Enter Score   : ";cin>>score;
			cout<<"Enter Grade   : ";cin>>grade;
		}
		void Output(){
			cout<<"ID      : "<<id<<endl;
			cout<<"Name    : "<<name<<endl;
			cout<<"Gender  : "<<gender<<endl;
			cout<<"Score   : "<<score<<endl;
			cout<<"Grade   : "<<grade<<endl;
		}
		
};

int main(){
	
	int n;
	Student obj[20];
	
	cout<<"Enter number of student = ";cin>>n;
	
	for(int i=0; i<n; i++){
		cout<<"\n";
		cout<<"<==========Student["<<i+1<<"]==============>\n";
		cout<<"\n";
		obj[i].Input();
	}
	
	
	return 0;
}