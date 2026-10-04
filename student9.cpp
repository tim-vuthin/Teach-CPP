#include<iostream>
#include<iomanip>
using namespace std;

int main(){
	
	int id;
	string name, gender;
	float score1, score2, score3, score4, score5;
	double total_score, average;
	
	cout<<"\n";
	cout<<"<===============Input Data==============>\n";
	cout<<"\n";
	cout<<"Enter ID      : ";cin>>id;
	cin.ignore();
	cout<<"Enter Name    : ";getline(cin, name);
	cout<<"Enter Gender  : ";cin>>gender;
	cout<<"Enter Score1  : ";cin>>score1;
	cout<<"Enter Score2  : ";cin>>score2;
	cout<<"Enter Score3  : ";cin>>score3;
	cout<<"Enter Score4  : ";cin>>score4;
	cout<<"Enter Score5  : ";cin>>score5;
	
	total_score = score1 + score2 + score3 + score4 + score5;
	average = total_score / 5;
	
	cout<<"\n";
	cout<<"<================Output Data================>\n";
	cout<<"\n";
	cout<<setw(12)<<"ID"
	    <<setw(14)<<"Name"
	    <<setw(16)<<"Gender"
	    <<setw(15)<<"Total"
	    <<setw(17)<<"Average"<<endl;
	    
	cout<<setw(12)<<id
	    <<setw(14)<<name
	    <<setw(16)<<gender
	    <<setw(15)<<total_score
	    <<setw(17)<<average;
	
	return 0;
}