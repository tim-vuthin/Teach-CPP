#include<iostream>
using namespace std;

int main(){
	
	int array[15] = 
       {99, 77, 55, 88, 22, 66, 99, 55, 1, 3, 2, 75, 77};
       
//       output All
//       99, 22, 1, 77
//       77, 55, 55
//       88, 99, 3, 77
       
       for(int i=1; i<=7; i+=2){
       	cout<<array[i]<<", ";
	   }
	
	return 0;
}