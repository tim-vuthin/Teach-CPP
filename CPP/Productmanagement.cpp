#include<iostream>
#include<cstring>
using namespace std;

struct Product{
	
	int id;
	char name[50];
	int quantity;
	float price;
	char brand[50];
	char category[50];
	
};

void Create(int &n, struct Product p[]);
void GetAll(int n, struct Product p[]);
void SelectBrands(int n, struct Product p[]);
void SelectCategory(int n, struct Product p[]);
void SelectPrice(int n, struct Product p[]);
void GetOne(int n, struct Product p[]);
void Update(int n, struct Product p[]);
void Delete(int &n, struct Product p[]);
void SortByID(int n, struct Product p[]);
void SortByprice(int n, struct Product p[]);

int main(){
	
	struct Product obj[50];
	int n, op;
	
	do{
		cout<<"\n";
		cout<<"<===========================>\n";
		cout<<"1. Create Product            \n";
		cout<<"2. Get All Products          \n";
		cout<<"3. Select Brand of products  \n";
		cout<<"4. Select Category of product\n";
		cout<<"5. Select Price of products  \n";
		cout<<"6. Get product ByID          \n";
		cout<<"7. Update Product by ID      \n";
		cout<<"8. Delete Product By ID      \n";
		cout<<"9. Sort Product By ID        \n";
		cout<<"10. Sort Product By Price    \n";
		cout<<"11. Exit the program         \n";
		cout<<"<===========================>\n";
		cout<<"\n";
		cout<<"Please choose option : ";cin>>op;
		
		switch(op){
			case 1:{
				Create(n, obj);
				break;
			}
			case 2:{
				GetAll(n, obj);
				break;
			}
			case 3:{
				SelectBrands(n, obj);
				break;
			}
			case 4:{
				SelectCategory(n, obj);
				break;
			}
			case 5:{
				SelectPrice(n, obj);
				break;
			}
		}
		
	}while(op != 0);
	
	return 0;
}

void Create(int &n, struct Product p[]){
	
	cout<<"\n";
	cout<<"<======================Create Product=====================>\n";
	cout<<"\n";
	cout<<"Enter number of product to create = ";cin>>n;
	
	for(int i=0; i<n; i++){
		
		cout<<"\n";
		cout<<"<Product["<<i+1<<"]>\n";
		cout<<"Enter ID              : ";cin>>p[i].id;
		cout<<"Enter Name            : ";cin>>p[i].name;
		cout<<"Enter Brand           : ";cin>>p[i].brand;
		cout<<"Enter Category        : ";cin>>p[i].category;
		cout<<"Enter Price           : ";cin>>p[i].price;
		cout<<"Enter Quantity        : ";cin>>p[i].quantity;
		
	}
	cout<<"\n";
	cout<<"Create Product Success fully\n";
}
void GetAll(int n, struct Product p[]){
	
	cout<<"\n";
	cout<<"<======================All Products====================>\n";
	
	for(int i=0; i<n; i++){
		
		cout<<"\n";
		cout<<"Product ["<<i+1<<"]\n";
		cout<<"ID           : "<<p[i].id<<endl;
		cout<<"Name         : "<<p[i].name<<endl;
		cout<<"Brand        : "<<p[i].brand<<endl;
		cout<<"Category     : "<<p[i].category<<endl;
		cout<<"Price        : "<<p[i].price<<endl;
		cout<<"Quanriry     : "<<p[i].quantity<<endl;
		
		if (p[i].quantity >= 20) {
		    cout << "Product Status : "
		         << "\033[32mIn Stock\033[0m" << endl;
		
		} else if (p[i].quantity < 20 && p[i].quantity >= 1) {
		    cout << "Product Status : "
		         << "\033[33mLow Stock\033[0m" << endl;
		
		} else {
		    cout << "Product Status : "
		         << "\033[31mOut of Stock\033[0m" << endl;
		}
	}
}

void SelectBrands(int n, struct Product p[]){
	
	cout<<"\n";
	cout<<"<===================Product Brnad==================>\n";
	
	char Brand[50];
	bool check = false;

	cout<<"\n";
		cout<<"<==========Lists Brand=========>\n";
		cout<<"\n";
	
	for(int i=0; i<n; i++){
		cout<<p[i].brand<<endl;
	}

	cout<<"\n";
	cout<<"Select brand of Product : ";cin>>Brand;
	
	for(int i=0; i<n; i++){
		if(strcmp(Brand,p[i].brand) == 0){
			cout<<"\n";
		    cout<<"ID           : "<<p[i].id<<endl;
			cout<<"Name         : "<<p[i].name<<endl;
			cout<<"Brand        : "<<p[i].brand<<endl;
			cout<<"Category     : "<<p[i].category<<endl;
			cout<<"Price        : "<<p[i].price<<endl;
			cout<<"Quanriry     : "<<p[i].quantity<<endl;
			
			if (p[i].quantity >= 20) {
			    cout << "Product Status : "
			         << "\033[32mIn Stock\033[0m" << endl;
			
			} else if (p[i].quantity < 20 && p[i].quantity >= 1) {
			    cout << "Product Status : "
			         << "\033[33mLow Stock\033[0m" << endl;
			
			} else {
			    cout << "Product Status : "
			         << "\033[31mOut of Stock\033[0m" << endl;
			}
			
			check = true;
			cout<<"\n";
			cout<<"Select Brand Successfully\n";
			
		}
	}
	
	if(!check){
		cout<<"Brand not found\n";
	}
	
}

void SelectCategory(int n, struct Product p[]){
	cout<<"\n";
	cout<<"<===================Product Category==================>\n";
	
	char Category[50];
	bool check = false;

	cout<<"\n";
		cout<<"<==========Lists Category=========>\n";
	cout<<"\n";
	
	for(int i=0; i<n; i++){
		
		cout<<p[i].category<<endl;
	}

	cout<<"\n";
	cout<<"Select Category of Product : ";cin>>Category;
	
	for(int i=0; i<n; i++){
		if(strcmp(Category,p[i].category) == 0){
			cout<<"\n";
		    cout<<"ID           : "<<p[i].id<<endl;
			cout<<"Name         : "<<p[i].name<<endl;
			cout<<"Brand        : "<<p[i].brand<<endl;
			cout<<"Category     : "<<p[i].category<<endl;
			cout<<"Price        : "<<p[i].price<<endl;
			cout<<"Quanriry     : "<<p[i].quantity<<endl;
			
			if (p[i].quantity >= 20) {
			    cout << "Product Status : "
			         << "\033[32mIn Stock\033[0m" << endl;
			
			} else if (p[i].quantity < 20 && p[i].quantity >= 1) {
			    cout << "Product Status : "
			         << "\033[33mLow Stock\033[0m" << endl;
			
			} else {
			    cout << "Product Status : "
			         << "\033[31mOut of Stock\033[0m" << endl;
			}
			
			check = true;
			cout<<"\n";
			cout<<"Select Category Successfully\n";
			
		}
	}
	
	if(!check){
		cout<<"Category not found\n";
	}
}

void SelectPrice(int n, struct Product p[]){
	
	cout<<"\n";
	cout<<"<================Price of Products===================>\n";
	
	cout<<"\n";
	int op;
	bool check = false;
	

	do{
		
		cout<<"\n";
		cout<<"<Price of Products>\n";
		cout<<"1. Price 1 - 50 $\n";
		cout<<"2. Price 50 - 150 $\n";
		cout<<"3. Price 150 - 300 $\n";
		cout<<"4. Price 300 - 500 $\n";
		cout<<"5. Price 500 $ up\n";
	    cout<<"Select options Price : ";cin>>op;
	
	switch(op){
		case 1:{
		    cout<<"\n";
		    for(int i=0; i<n; i++){
		    	
		    	if(p[i].price >=1 && p[i].price <= 50){
			    	cout<<"\n";
					cout<<"1. Price 1 - 50 $\n";
					cout<<"\n";
					
					 cout<<"ID           : "<<p[i].id<<endl;
					cout<<"Name         : "<<p[i].name<<endl;
					cout<<"Brand        : "<<p[i].brand<<endl;
					cout<<"Category     : "<<p[i].category<<endl;
					cout<<"Price        : "<<p[i].price<<endl;
					cout<<"Quanriry     : "<<p[i].quantity<<endl;
					
					if (p[i].quantity >= 20) {
					    cout << "Product Status : "
					         << "\033[32mIn Stock\033[0m" << endl;
					
					} else if (p[i].quantity < 20 && p[i].quantity >= 1) {
					    cout << "Product Status : "
					         << "\033[33mLow Stock\033[0m" << endl;
					
					} else {
					    cout << "Product Status : "
					         << "\033[31mOut of Stock\033[0m" << endl;
					}
					
					check = true;
					cout<<"\n";
					cout<<"Select Price Successfully\n";
						
				    }
				}
				if(!check){
					cout<<"Price not found";
				}
			break;
		}
	}
		
	}while(op != 5);
}