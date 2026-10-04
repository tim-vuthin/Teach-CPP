#include<iostream>
#include<cstdlib>
using namespace std;

int main(){
	
	int *array;
	int n;
	
	cout<<"\n";
	cout<<"Enter size of memorry = ";cin>>n;
	
	array = (int *)calloc(n, sizeof(int));
	
	cout<<"\n";
	for(int i=0; i<n; i++){
		cout<<"value of array = "<<*(array + i)<<endl;
	}
	
	return 0;
}