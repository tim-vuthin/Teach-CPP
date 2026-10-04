#include<iostream>
using namespace std;

class Products{
	private :
		
		int id;
		string name;
		string brand;
		string category;
		float price;
	public :
//		set
		void setId(int ID){
			this->id = ID;
		}
		void setData(int ID, string Name, string Brand, string Category, float Price){
			this->id = ID;
			this->name = Name;
			this->brand = Brand;
			this->category = Category;
			this->price = Price;
		}
//		get
        int getID(){
        	return id;
		}
		string getName(){
			return  name;
		}
		string getBrand(){
			return brand;
		}
		string getCategory(){
			return category;
		}
		float getPrice(){
			return price;
		}
		
//		methot
        void CreateProduct(){
        	cout<<"Input ID       : ";cin>>id;
        	cout<<"Input Name     : ";cin>>name;
        	cout<<"Input Brand    : ";cin>>brand;
        	cout<<"Input category : ";cin>>category;
        	cout<<"Input Price    : ";cin>>price;
		}
		
		void GetProduct(){
			cout<<"ID of Product   : "<<id<<endl;
			cout<<"Name            : "<<name<<endl;
			cout<<"Brand           : "<<brand<<endl;
			cout<<"Category        : "<<category<<endl;
			cout<<"Price           : "<<price<<endl;
		}
		
};

int main(){
	
	Products obj[50];
	int n,op;
	
	do{
		cout<<"\n";
		cout<<"<======================>\n";
		cout<<"1. Create Product       \n";
		cout<<"2. GetAll Product       \n";
		cout<<"3. Get Product ByID     \n";
		cout<<"4. Update Product       \n";
		cout<<"5. Delete Product       \n";
		cout<<"6. Get Smartwatch(Apple)\n";
		cout<<"7. Sort price(50$->300$)\n";
		cout<<"8. Exit.................\n";
		cout<<"<======================>\n";
		cout<<"Please choose option    = ";
		cin>>op;
		
		switch(op){
			
			case 1:{
				cout<<"\n";
				cout<<"<=======================Cteate Product======================>\n";
				cout<<"Enter number of product   = ";cin>>n;
				for(int i=0; i<n; i++){
					cout<<"\n";
					cout<<"<==============Product["<<i+1<<"]================>\n";
					obj[i].CreateProduct();
				}
				break;
			}
			case 2:{
				cout<<"\n";
				cout<<"<=======================Get Product======================>\n";
				for(int i=0; i<n; i++){
					cout<<"\n";
					cout<<"<==============Product["<<i+1<<"]================>\n";
					obj[i].GetProduct();
				}
				break;
			}
			
			case 6:{
				cout<<"\n";
				cout<<"<=======================Get Product======================\n";
				cout<<"\n";
				string category = "Smartwatch", brand= "Apple";
				
				for(int i=0; i<n; i++){
					if(category == obj[i].getCategory() && brand == obj[i].getBrand()){
						cout<<"\n";
						cout<<"Brnad Apple and category Smartwatch has found \n";
						cout<<"\n";
						obj[i].GetProduct();
					}
				}
				break;
			}
			
			case 7:{
				cout<<"\n";
				cout<<"<=======================Get Product======================\n";
				cout<<"\n";
				
				for(int i=0; i<n; i++){
					if(obj[i].getPrice() >= 50 && obj[i].getPrice() <= 300){
						cout<<"\n";
						obj[i].GetProduct();
					}
				}
				break;
			}
			
		}
		
	}while(op != 8);
	
	return 0;
}