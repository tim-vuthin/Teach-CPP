#include<iostream>
using namespace std;

int main(){
	
	int array[4][4] = 
			{{1, 9, 3, 6},
			 {9, 1, 6, 3},
			 {3, 6, 1, 9},
			 {6, 9, 3, 1}};
	for(){
		cout<<array[i][j]<<", ";
	}
	cout<<"\n";
	for(int i=3; i>=0; i--){
		int j = i;
		cout<<array[i][j]<<", ";
	}
	cout<<endl;
	for(int i=0; i<=3; i++){
		int j =i;
		cout<<array[i][j]<<", ";
	}
	cout<<"\n";
	for(int i=3; i>=0; i--){
		cout<<array[i][2]<<", ";
	}
	cout<<endl;
	for(int i=0; i<=3; i++){
		cout<<array[2][i]<<", ";
	}
	
	cout<<array[2][2]<<endl;
	cout<<array[3][1]<<endl;
	return 0;
}