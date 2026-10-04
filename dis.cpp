#include<iostream>
using namespace std;

int main(){
	
	int id;
	string name, gender;
	char grade;
	float score1, score2, score3, score4, score5;
	double total_score, everage;
	
	cout<<"\n";
	cout<<"<================Input Data==============>\n";
	cout<<"Enter ID        : ";cin>>id;
	cout<<"Enter Name      : ";cin>>name;
	cout<<"Enter Gender    : ";cin>>gender;
	cout<<"Enter score1    : ";cin>>score1;
	cout<<"Enter score1    : ";cin>>score2;
	cout<<"Enter score2    : ";cin>>score3;
	cout<<"Enter score3    : ";cin>>score4;
	cout<<"Enter score5    : ";cin>>score5;
	
	total_score = score1 + score2 + score3 + score4 + score5;
	everage = total_score / 5;
	
	if(everage >= 90){
		grade = 'A';
	}else if(everage >= 80){
		grade = 'B';
	}else if(everage >= 70){
		grade = 'C';
	}else if(everage >= 60){
		grade = 'D';
	}else if(everage >= 50){
		grade = 'E';
	}else {
		grade = 'F';
	}
	
	switch(grade){
		case 'A':{
			cout<<"Exce";
			break;
		}
		case 'B':{
			
			break;
		}
		case 'C':{
			
			break;
		}
	}
	
	cout<<"\n";
	cout<<"<===============Output Data================>\n";
	cout<<"ID       : "<<id<<endl;
	cout<<"Name     : "<<name<<endl;
	cout<<"Gender   : "<<gender<<endl;
	cout<<"Total_score : "<<total_score<<endl;
	cout<<"Everage     : "<<everage<<endl;
	cout<<"Grade       : "<<grade<<endl;D
	
	return 0;
}