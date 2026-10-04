#include<iostream>
using namespace std;

void Swap(int &a, int &b){
	
	int c = a;
	    a = b;
	    b = c;
	
}

int main(){
	
	int x = 6, y = 9;
	cout<<"\n";
	cout<<"Befor Swap : x = "<<x<<"y = "<<y<<endl;
	Swap(x, y);
	cout<<"\n";
	cout<<"After Swap : x = "<<x<<"y = "<<y<<endl;
	
	return 0;
}