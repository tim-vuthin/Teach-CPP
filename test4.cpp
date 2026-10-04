#include<iostream>
using namespace std;

double Sum(){
	return 2;
}

double Sub(double a, double b){
	return a + b;
}

int main(){
	
	double x = 90.099, y=89.998;
	cout<<Sum() + 90<<endl;
	
	double sub = Sub(x, y);
	
	cout<<"Sub = "<<sub + 100<<endl;
	cout<<"Sub = "<<sub - 100<<endl;
	cout<<"Sub = "<<sub + 2<<endl;
	return 0;
}