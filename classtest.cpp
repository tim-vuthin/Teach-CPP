#include<iostream>
using namespace std;

class Student{
	private :
		int id;
		string name;
		string gender;
		float score;
		char grade;
		
	public :
		
		Student(){
			id = 007;
			name = "Dara";
			gender = "Male";
			score = 300;
			grade = 'A';
		}
		Student(int ID, string Name, string Gender, float Score, char Grade){
			this->id = ID;
			this->name = Name;
			this->gender = Gender;
			this->score = Score;
			this->grade = Grade;
		}
		
		void Input(){
			cout<<"Enter ID     : ";cin>>id;
			cout<<"Enter Name   : ";cin>>name;
			cout<<"Enter Gender : ";cin>>gender;
			cout<<"Enter Score  : ";cin>>score;
			cout<<"Enter Grade  : ";cin>>grade;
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
	
	Student obj;
	
	obj.Output();
	
	Student obj1(1, "Jack", "Male", 400, 'A');
	
	obj1.Output();
	
	return 0;
}