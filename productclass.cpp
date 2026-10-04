#include<iostream>
using namespace std;

class Product{
	private :
		int code;
		string name;
		string brand;
		string category;
		float  price;
		int quantity;
	
	public:
		
		int ID(){
			return id;
		}
		
		void Input(){
			cout<<"\n";
			cout<<"Enter Code      : ";cin>>code;
			cout<<"Enter Name      : ";cin>>name;
			cout<<"Enter Brand     : ";cin>>brand;
			cout<<"Enter Category  : ";cin>>category;
			cout<<"Enter Quantity  : ";cin>>quantity;
			cout<<"Enter Price     : ";cin>>price;
		}
		void  Output(){
			cout<<"\n";
			cout<<"Code          : "<<code<<endl;
			cout<<"Name          : "<<name<<endl;
			cout<<"Brand         : "<<brand<<endl;
			cout<<"category      : "<<category<<endl;
			cout<<"Quantity      : "<<quantity<<endl;
			cout<<"Price         : "<<price<<endl;
		}
};

int main(){
	
	Product p[20];
	
	int n;
	int op;
	
	do{
		cout<<"\n";
		cout<<"1. Create Product     \n";
		cout<<"2. GetAll Products    \n";
		cout<<"3. Get Product ByID   \n";
		cout<<"4. Update Product     \n";
		cout<<"5. Delete Product     \n";
		cout<<"6. Exit...............\n";
		cout<<"\n";
		cout<<"Please choose option : ";cin>>op;
		
		switch(op){
			case 1:{
				cout<<"\n";
				cout<<"<=============Create Product=============>\n";
				cout<<"\n";
				cout<<"Enter number of produtc = ";cin>>n;
				
				for(int i=0; i<n; i++){
					cout<<"<===========Product["<<i+1<<"]=============>\n";
					
					p[i].Input();
					
					cout<<"\n";
					cout<<"Create Product Successfully!\n";
				}
				break;
			}
			
			case 2:{
				cout<<"\n";
				cout<<"<====================GetAll Product==================>\n";
				
				for(int i=0; i<n; i++){
					
					cout<<"\n";
					cout<<"<===========Product["<<i+1<<"]=============>\n";
					
					p[i].Output();
				}
				break;
			}
			
			case 3:{
				cout<<"\n";
				cout<<"<===================GetProduct ByID================>\n";
				cout<<"\n";
				int id;
				bool check = false;
				
				cout<<"Enter ID to find Product = ";cin>>id;
				
				for(int i=0; i<n; i++){
					if(id == p[i].ID()){
						cout<<"\n";
						cout<<"<===========Product["<<i+1<<"]=============>\n";
						
						p[i].Output();
						
						check = true;
						cout<<"Product has founded\n";
					}
				}
				if(!check){
					cout<<"product not found!\n";
				}
				break;
			}
			
			case 4: {
				cout<<"\n";
				cout<<"<=======================Update Product===================>\n";
				cout<<"\n";
				
				int id;
				bool check = false;
				
				cout<<"Enter  ID to Update Product  = ";cin>>id;
				
				for(int i=0; i<n; i++){
					if(id == p[i].ID()){
						cout<<"\n";
						cout<<"Please Update Data\n";
						
						p[i].Input();
						cout<<"\n";
						check = true;
						cout<<"Update Data Successfully\n";
					}
				}
				if(!check){
					cout<<"Product not found\n";
				}
				break;
			}
			
			case 5:{
				cout<<"\n";
				cout<<"<==================Delete Product================> \n";
				cout<<"\n";
				
				int id;
				bool check = false;
				
				cout<<"Enter ID to delete product = ";cin>>id;
				
				for(int i=0; i<n; i++){
					if(id == p[i].ID()){
						for(int j=0; i<n-i; i++){
							p[j]=p[j+1]
						}
						cout<<"\n";
						cout<<"Delete Product Successfully\n";
						check = true;
						n--;
					}
				}
				if(!check){
					cout<<"product not found!\n";
				}
				break;
			}
			
		}
		
	}while(op != 6);
	
	return 0;
}