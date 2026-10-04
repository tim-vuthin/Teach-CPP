#include<iostream>
using namespace std;

int main(){
	
	for(int i = -2; i<=14; i+=4){
		cout<<i<<" ";
	}
	cout<<"\n";
	
	for(int i=2; i<=10; i+=2){
		cout<<i<<" ";
	}
	cout<<"\n";
	for(int i=12; i >=3; i-=3){
		cout<<i<<" ";
	}
	cout<<"\n";
	for(int i=1; i<=10; i++){
		if(i%2 == 0){
			cout<<i<<" ";
		}
	}
	cout<<"\n";
	for(int i=10; i>=0; i--){
		cout<<" "<<i;
		if(i == 0){
			cout<<"Happy New years!! Soy\n";
		}
	}
//	100, 90 , 80 ... n;
//  0 , -25 , -50...n;
//	1 + 2 + 3 + 4 + 5+...+ n = sum;
//	cos(1) + cos(2) + cos(3) +.. + cos(n) = sum;
	
	int n;
	cout<<"100 -> n\n";
	cout<<"Enter Number of loop = ";cin>>n;
	for(int i=100; i>=n; i-=10){
		cout<<" "<<i;
	}
	cout<<"\n";
	cout<<" 0 -> -n\n";
	cout<<"Enter number of loop = ";cin>>n;
	for(int i=0; i>=n; i-=25){
		cout<<" "<<i;
	}
	
	
	return 0;
}