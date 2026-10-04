#include<iostream>
using namespace std;

int main(){
	
	int id;
	string name;
	string gender;
	string gmail;
	string ph;
	float score1, score2, score3, score4, score5;
	double total_score, average;
	
	cout<<"\n";
	cout<<"<==============Input Data================>\n";
	cout<<"\n";
	
	cout<<"Enter ID       : ";cin>>id;
	cout<<"Enter Name     : ";cin>>name;
	cout<<"Enter Gender   : ";cin>>gender;
	cout<<"Enter Gmail    : ";cin>>gmail;
	cout<<"Enter Phone    : ";cin>>ph;
	cout<<"Enter Score1   : ";cin>>score1;
	cout<<"Enter score2   : ";cin>>score2;
	cout<<"Enter Score3   : ";cin>>score3;
	cout<<"Enter Score4   : ";cin>>score4;
	cout<<"Enter Score5   : ";cin>>score5;
	
	total_score = score1 + score2 + score3 + score4 + score5;
	average = total_score / 5;
	
	cout<<"\n";
	cout<<"<=================Output Data============>\n";
	cout<<"\n";
	cout<<"ID        : "<<id<<endl;
	cout<<"Name      : "<<name<<endl;
	cout<<"Gender    : "<<gender<<endl;
	cout<<"Gmail     : "<<gmail<<endl;
	cout<<"Phone     : "<<ph<<endl;
	cout<<"Score1    : "<<score1<<endl;
	cout<<"Score2    : "<<score2<<endl;
	cout<<"Score3    : "<<score3<<endl;
	cout<<"Score4    : "<<score4<<endl;
	cout<<"Score5    : "<<score5<<endl;
	cout<<"Total Score : "<<total_score<<endl;
	cout<<"Average     : "<<average<<endl;
	
	return 0;
}