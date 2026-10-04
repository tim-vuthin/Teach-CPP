#include<iostream>
using namespace std;

int getMax(int *a, int *b, int *c){
	return (*a>*b && *a>*c)? *a : (*b>*a && *b>*c)? *b:*c;
}

int main(){
	
	int x = 9, y = 8, z= 37;
	
	int max = getMax(&x, &y, &z);
	
	cout<<"Max value is = "<<max<<endl;
	
	return 0;
}