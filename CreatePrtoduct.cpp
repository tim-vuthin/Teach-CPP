#include<iostream>
#include<iomanip>
using namespace std;

struct Product{
	
	int id;
	string brand;
	string category;
	string name;
	float price;	
	
};

void Create(Product p[], int &n){
	cout<<"\n";
	cout<<"<================Create Product==================>\n";
	cout<<"Enter number of Produuct = ";cin>>n;
	for(int i=0; i<n; i++){
		cout<<"\n";
		cout<<"<==============Product["<<i+1<<"]===============>\n";
		cout<<"Enter Product Code     = ";cin>>p[i].id;
		cout<<"Enter Brand            = ";cin>>p[i].brand;
		cout<<"Enter Categry          = ";cin>>p[i].category;
		cout<<"Enter Name of Product  = ";cin>>p[i].name;
		cout<<"Enter Price            = ";cin>>p[i].price;
	}
}

void GetAll(Product p[], int n){
	cout<<"\n";
	cout<<"<==================GetAll Product==================>\n";
	cout<<"\n";
	cout<<"---------------------------------------------------\n";
	cout<<setw(12)<<"ID"
	          <<setw(15)<<"Brand"
	          <<setw(18)<<"Category"
	          <<setw(13)<<"Name"
	          <<setw(15)<<"Price"<<endl;
	cout<<"---------------------------------------------------\n";
	for(int i=0; i<n; i++){
		cout<<setw(12)<<p[i].id
		          <<setw(15)<<p[i].brand
				  <<setw(18)<<p[i].category
				  <<setw(13)<<p[i].name
				  <<setw(15)<<p[i].price<<endl;
	}
}

int main(){
	
	Product p[20];
	int n, op;
	
	do{
		cout<<"\n";
		cout<<"<======================>\n";
		cout<<"1. Create Product       \n";
		cout<<"2. GetAll Product       \n";
		cout<<"3. Get Product By ID    \n";
		cout<<"4. Update Product By ID \n";
		cout<<"5. Delete Product By ID \n";
		cout<<"<======================>\n";
		cout<<"Please choose option    = ";
		cin>>op;
		
		switch(op){
			
			case 1:{
				Create(p, n);
				break;
			}
			case 2:{
				GetAll(p, n);
				break;
			}
			
		}
		
				
	}while(op != 0);
	
	return 0;
}