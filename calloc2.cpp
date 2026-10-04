#include<iostream>
#include<cstdlib>
using namespace std;

int main(){
	
	int *array;
	int n;
	
	cout<<"\n";
	cout<<"Enter number of array = ";cin>>n;
	
	array = (int *)calloc(n, sizeof(int));
	
	cout<<"\n";
	cout<<"<=============Input Value=============>\n";
	cout<<"\n";
	for(int i=0; i<n; i++){
		cout<<"enter value of *aaray = ";cin>>*(array + i);
	}
	cout<<"\n";
	
	for(int i=0; i<n; i++){
		cout<<"Value of array = "<<*(array + i)<<endl;
	}
	
	return 0;
}