#include<iostream>
#include <windows.h>
using namespace std;
#define soy cout

int main(){
	
	system("color F4");
	SetConsoleOutputCP(CP_UTF8);
	
	for(int i=1; i<= 100; i++){
		
		soy<<"Bong slanh Soy \u2764\uFE0F\u2764\uFE0F\U0001F49C\U0001F49C    ";
	}
	
	
	return 0;
}