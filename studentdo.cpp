#include<iostream>
using namespace std;

int id;
string name;
string gender;
float score1, score2, score3, score4, score5;

void Input(){
	cout<<"\n";
	cout<<"<===========Input Data=========>\n";
	cout<<"Enter ID       : ";cin>>id;
	cout<<"Enter Name     : ";cin>>name;
	cout<<"Enter Gender   : ";cin>>gender;
	cout<<"Enter Score1   : ";cin>>score1;
	cout<<"Enter Score2   : ";cin>>score2;
	cout<<"Enter Score3   : ";cin>>score3;
	cout<<"Enter Score4   : ";cin>>score4;
	cout<<"Enter Score5   : ";cin>>score5;
}

double Total_score(){
	return score1 + score2 + score3 + score4 + score5;
}

double Everage(){
	return Total_score() / 5;
}

char Grade(){
	
	double total = Total_score();
	
	if(total >= 90){
		return 'A';
	}else if(total >= 80){
		return 'B';
	}else if(total >= 70){
		return 'C';
	}else if(total >= 60){
		return 'D';
	}else if(total >= 50){
		return 'E';
	}else {
		return 'F';
	}
}

void Output(){
	cout<<"\n";
	cout<<"<===============Output Data===============>\n";
	cout<<"\n";
	cout<<"ID           : "<<id<<endl;
	cout<<"Name         : "<<name<<endl;
	cout<<"Gender       : "<<gender<<endl;
	cout<<"Total Score  : "<<Total_score()<<endl;
	cout<<"Everage      : "<<Everage()<<endl;
	cout<<"Grade        : "<<Grade()<<endl;	
}

int main(){
	
	int op;
	
	do{
		cout<<"\n";
		cout<<"<==================>\n";
		cout<<"1. Input Data       \n";
		cout<<"2. Output Data      \n";
		cout<<"3. Exit ............\n";
		cout<<"<===================>\n";
		cout<<"\n";
		cout<<"Please choose options = ";cin>>op;
		
		switch(op){
			case 1:{
				Input();
				break;
			}
			case 2:{
				Output();
				break;
			}
			case 3:{
				cout<<"Exit..............!\n";
				break;
			}
		}
	}while(op != 3);
	
	return 0;
}