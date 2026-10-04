#include<iostream>
using namespace std;

int main(){
	
	int array[4][5] = {{99, 66, 55, 77, 76},
	                   {22, 33, 87, 54, 76},
					   {54, 55, 99, 66, 33},
					   {10, 99, 98, 97, 96}};
	                   
	                   cout<< row1, row2, row3, row4;
	                   54, 99, 33
	                   76, 76, 33, 96
	                   96, 97
	                   98, 99, 87
	                   33, 99, 54
	                   ---------------
	                   |  99, 76     |
	                   |  22, 76     |
	                   |  54, 33     |
	                   |  10, 96     |
	                   ---------------
	                   
	                   
	                   
	                   
	cout<<"\n";
	for(int i=0; i<2; i++){
		for(int j=0; j<4; j++){
			cout<<array[i][j]<<", ";
		}
		cout<<"\n";
	}
	cout<<"\n";
//	99, 66, 55, 77
	for(int i=0; i<4; i++){
		cout<<array[0][i]<<", ";
	}
	cout<<"\n";
//	22, 33, 87, 54
	for(int i=0; i<4; i++){
		cout<<array[1][i]<<", ";
	}
	cout<<"\n";
//	66, 77
	for(int i=1; i<4; i+=2){
		cout<<array[0][i]<<", ";
	}
	return 0;
}