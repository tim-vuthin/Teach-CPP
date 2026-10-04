#include<iostream>
using namespace std;

int main(){
	
	int id;
	string name;
	string gender;
	float score1, score2, score3, score4, score5;
	double total_score, everage;
	
	cout<<"\n";
	cout<<"<=============Input Data============>\n";
	cout<<"\n";
	cout<<"Enter ID        : ";cin>>id;
	cout<<"Enter Name      : ";cin>>name;
	cout<<"Enter Gender    : ";cin>>gender;
	cout<<"Enter Score1    : ";cin>>score1;
	cout<<"Enter Score2    : ";cin>>score2;
	cout<<"Enter Score3    : ";cin>>score3;
	cout<<"Enter Score4    : ";cin>>score4;
	cout<<"Enter Score5    : ";cin>>score5;
	
	total_score = score1 + score2 + score3 + score4 + score5;
	everage = total_score / 5;
	
	cout<<"\n";
	cout<<"<=================Output Data================>\n";
	cout<<"Total Score = "<<total_score<<endl;
	cout<<"Everaage    = "<<everage<<endl;
		
	return 0;
}