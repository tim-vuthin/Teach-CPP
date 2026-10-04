#include<iostream>
using namespace std;

int main(){
	
	int array[60];
	int *p = array;
	int n;
	
	cout<<"\n";
	cout<<"<==================Input Value of Pointer Array===============>\n";
	cout<<"Input number of array = ";cin>>n;
	cout<<"\n";
	
	for(int i=0; i<n; i++){
		cout<<"Input value of *(p + "<<i<<") = ";cin>>*(p + i);
	}
	cout<<"\n";
	cout<<"<============Output Value============>\n";
	cout<<"\n";
	for(int i=0; i<n; i++){
		cout<<"Value of *(p + "<<i<<") = "<<*(p + i)<<endl;
	}
	
	return 0;
}