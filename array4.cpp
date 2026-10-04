#include<iostream>
using namespace std;

int main(){
	
	int array[4][5] = {{11, 44, 66, 77, 88},
					   {32, 42, 53, 65, 73},
					   {81, 44, 77, 65, 32},
					   {99, 53, 42, 88, 11}};
					       
//					   11, 65, 53, 44
//					   i = 3 2 1 0 
//					   j = 4 3 2 1 
//					   j = i + 1
//					   j = 3 + 1
//					   j = 2 + 1
		
//		53, 77, 65, 88
//		i = 3 2 1 0
//		j = 1 2 3 4 
//        j = 4 - i
		for(int i=3; i>=0; i--){
			int j = 4 -i;
			cout<<array[i][j]<<", ";
		}
		cout<<"\n";
		for(int i = 4; i>=0; i--){
			cout<<array[2][i]<<", ";
		}
		cout<<"\n";
		for(int i=3; i>=0; i-=3){
			cout<<array[i][2]<<", ";
		}
	
	return 0;
}