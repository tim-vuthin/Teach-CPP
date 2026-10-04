#include<iostream>
#include <windows.h>
using namespace std;

int main(){
	
	SetConsoleOutputCP(CP_UTF8);
	int n;
	cout<<"Enter number of loop = ";cin>>n;
	
	for(int i =1; i<=n; i++){
		cout<<"B slanh soy\u2764\uFE0F\U0001F9E1\U0001F499\n";
	}
//	-2 0 2 4 6 
//  2 4 6 ...n 
//  10 0 -10 -20 ... n
//  1 2 3 4 ...n = output odd number , i++;
//  30 27 .... n = output even number , i-=3;
//  10 11 12 ... n = output odd number * 2;
////////////////////////////////////////////////
//  2+4+6+...+n = sum;
//  cos(0) + cos(30) +...+ cos(n) = sum;
//  10-9-8-7-6-...-n = sub;
//  sin(120)+sin(90)+...+sin(n) = sub;
//  1*1 + 3*3 +...+ n*n = sum;

	return 0;
}