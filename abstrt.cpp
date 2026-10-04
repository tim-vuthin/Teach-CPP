#include<iostream>
using namespace std;

template  <typename T>

T Sum(T a, T b){
	return a + b;
}

int main(){
	
	int a = 6, b = 9;
	cout<<"Sum = "<<Sum(a, b)<<endl;
	
	float c = 8.9, d = 7.8;
	cout<<"Sum = "<<Sum(c, d)<<endl;
	
	
	return 0;
}