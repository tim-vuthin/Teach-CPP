#include<iostream>
using namespace std;

int main(){
	
	int array[3][4] = {{99, 66, 74, 37},
	                   {99, 74, 66, 21},
					   {74, 37, 99, 66}};
	37, 37
	99, 99
	99, 66
	99, 21
	99, 74
	99, 74
	99, 74
	
	
	
	for(int i=2; i>=0; i--){
		int j = 2 -i;
		cout<<array[i][j]<<", ";
	}
	
	cout<<endl;
	for(int i=0; i<=2; i++){
		int j= i+1;
		cout<<array[i][j]<<", ";
	}
	cout<<endl;
	for(int i= 2; i>=0; i--){
		cout<<array[i][1]<<", ";
	}
	cout<<endl;
	for(int i= 0; i<=3; i++){
		cout<<array[0][i]<<", ";
	}
	cout<<endl;
	
	
	
	cout<<"array = "<<array[1][3]<<endl;
	cout<<"array = "<<array[2][2]<<endl;
	return 0;
}