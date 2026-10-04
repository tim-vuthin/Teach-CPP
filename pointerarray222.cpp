#include<iostream>
using namespace std;

int main(){
	
	int array[90];
	int *p = array;
	int n, op;
	
	do{
		cout<<"\n";
		cout<<"<=================>\n";
		cout<<"1. Input Value     \n";
		cout<<"2. Output Value    \n";
		cout<<"3. Update Value    \n";
		cout<<"4. Delete Value    \n";
		cout<<"5. Insert Value    \n";
		cout<<"6. Sort Value      \n";
		cout<<"7. Exit............\n";
		cout<<"<==================>\n";
		cout<<"Please choose options = ";cin>>op;
		
		switch(op){
			
			case 1:{
				cout<<"\n";
				cout<<"<=============Input Value===============>\n";
				cout<<"Enter number of array pointer = ";cin>>n;
				cout<<"\n";
				for(int i=0; i<n; i++){
					cout<<"Enter value of array pointer = ";cin>>*(p + i);
				}
				break;
			}
			case 2:{
				cout<<"\n";
				int i;
				cout<<"<=============Output Value=============>\n";
				cout<<"\n";
				for(i=0; i<n; i++){
					cout<<"value of *(p + "<<i<<") = "<<*(p + i)<<endl;
				}
				cout<<"\n";
				cout<<"n = "<<n<<"\n";
				cout<<"i = "<<i<<"\n";
				break;
			}
			case 3:{
				cout<<"\n";
				cout<<"<================Update Value================>\n";
				int index;
				bool check = false;
				cout<<"Enter index of array to update value = ";cin>>index;
				cout<<"\n";
				for(int i=0; i<n; i++){
					if(index == i){
						cout<<"PLease update value of index["<<i<<"]\n";
						cout<<"Enter new value of *(p + "<<i<<") = ";cin>>*(p + i);
						cout<<"\n";
						check = true;
						cout<<"Update value successed\n";
					}
				}
				if(!check){
					cout<<"search by index not found\n";
				}
				break;
			}
			case 4:{
				cout<<"\n";
				cout<<"<===============delete Value===============\n";
				int value;
				bool check = false;
				cout<<"Enter value of array = ";cin>>value;
				for(int i=0; i<n; i++){
					if(value == *(p + i)){
						for(int j=i; j<n-1; j++){
							*(p + j) = *(p + (j+1));
						}
						n--;
						check = true;
						cout<<"\n";
						cout<<"delete Value of array successed\n";
						
					}
				}
				if(!check){
					cout<<"Value not found \n";
				}
				break;
			}
			case 5:{
				cout<<"\n";
				cout<<"<==============Add value===============>\n";
				cout<<"\n";
				cout<<"<============value ["<<n+1<<"]============>\n";
				cout<<"Enter value of *(p + "<<n<<") = ";cin>>*(p + n);
				n++;
				break;
			}
			case 6:{
				cout<<"\n";
				cout<<"<=============Insert value============>\n";
				int add;
				cout<<"Add value of array = ";cin>>add;
				cout<<"\n";
				for(int i=n; i<n+add; i++){
					cout<<"Enter value of *(p + "<<i<<") = ";cin>>*(p + i);
				}
			
				break;
			}
			case 8:{
				cout<<"\n";
				cout<<"<================sort Value===================>\n";
				cout<<"\n";
				for(int i=0; i<n-1; i++){
					for(int j=0; j<n-i-1; j++){
						if(*(p + (j)) > *(p + (j+1))){
							int tem = *(p + j);
							*(p + j) = *(p + (j+1));
							*(p + (j+1)) = tem;
						}
					}
				}
				break;
			}
			
			case 7:{
				cout<<"\n";
				cout<<"Exit program ....!\n";
				break;
			}
		}
		
	}while(op != 7);
	
	return 0;
}