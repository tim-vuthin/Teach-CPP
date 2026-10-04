#include<iostream>
using namespace std;

int main(){
	
	int n, op;
	int array[30];
	
	do{
		cout<<"\n";
		cout<<"<====================>\n";
		cout<<"1. Input Value       \n";
		cout<<"2. Output Value      \n";
		cout<<"3. Update Value      \n";
		cout<<"4. Delete Value      \n";
		cout<<"5. Exit..............\n";
		cout<<"<===================>\n";
		cout<<"Please choose options = ";
		cin>>op;
		
		switch(op){
			case 1:{
				cout<<"\n";
				cout<<"<=================Input Value================>\n";
				cout<<"\n";
				cout<<"Enter number of array  = ";cin>>n;
				
				for(int i=0; i<n; i++){
					cout<<"Enter value array["<<i<<"] = ";cin>>array[i];
				}
				
				break;
			}
			case 2:{
				cout<<"\n";
				cout<<"<===============Output Value================>\n";
				cout<<"\n";
				
				for(int i=0; i<n; i++){
					cout<<"Value of array["<<i<<"] = "<<array[i]<<endl;
				}
				break;
			}
			case 3:{
				cout<<"\n";
				cout<<"<==============Update Value===============>\n";
				cout<<"\n";
				int index;
				
				cout<<"Enter index to update value = ";cin>>index;
				
				for(int i=0; i<n; i++){
					if(index == i){
						cout<<"Enter new array["<<i<<"] = ";cin>>array[i];
					}
				}
				
				break;
			}
			case 4:{
				cout<<"\n";
				cout<<"<======================Delete Value=================>\n";
				cout<<"\n";
				
				int index;
				int found = 0;
				cout<<"Enter index to delete value = ";cin>>index;
				
				for(int i=0; i<n; i++){
					if(index == i){
						for(int j=i; j<n-i; j++){
						   array[j] = array[j+1];
				    	}
				    	found = 1;
				    	cout<<"\n";    
				    	cout<<"Delet Value successfully\n";
				    	n--;
					}
				}
				
				break;
			}
		}
		
	}while(op != 0);
	
	return 0;
}