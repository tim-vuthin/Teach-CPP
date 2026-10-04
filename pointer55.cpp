#include<iostream>
using namespace std;

int main(){
	
	int n =90;
	int *p = &n;
	
	
	cout<<"Input value = ";cin>>*p;
	
	cout<<"Value of pointer = "<<*p;
	
	
	
	return 0;
}