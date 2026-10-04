#include<iostream>
#include<fstream>
using namespace std;

int main(){
	
	fstream write("FirsttimetoWrite.txt", ios::app);
	
	string text;
	cout<<"Please text : ";getline(cin, text);
	
	write<<text<<"\n";
	
	write.close();
	
	return 0;
}