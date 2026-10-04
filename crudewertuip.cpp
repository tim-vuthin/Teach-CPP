#include<iostream>
#include<fstream>
#include<iomanip>
using namespace std;

class Product{
	private :
		
		int id;
		char name[40];
		char brand[40];
		char category[40];
		float price;
		int qty, discount;
	
	public :
		
		int ID(){
		   return id;	
		}
		
		float Price(){
			return price;
		}
		
		string Brand(){
			return brand;
		}
		void Create(){
			cout<<"Enter ID       : ";cin>>id;
			cin.ignore();
			cout<<"Enter Name     : ";cin.getline(name, 40);
			cout<<"Enter Brand    : ";cin>>brand;
			cout<<"Enter Category : ";cin>>category;
			cout<<"Enter Quantity : ";cin>>qty;
			cout<<"Enter Price    : ";cin>>price;
			cout<<"Enter Discount : ";cin>>discount;
		}
		void GetProduct(){
			cout<<"|----------------------------------------------------------------------------------------------------------------|\n";
			cout<<"|"<<setw(12)<<id
			         <<setw(14)<<name
					 <<setw(15)<<brand
					 <<setw(18)<<category
					 << setw(15)<<price
					 <<setw(13)<<qty
					 <<setw(18)<<discount<<"       |"<<endl;
			cout<<"|----------------------------------------------------------------------------------------------------------------|\n";
		}
};

int main(){
	
	int n, op;
	
	do{
		cout<<"\n";
		cout<<"<============================>\n";
		cout<<"1. Create Product             \n";
		cout<<"2. GetAll Product             \n";
		cout<<"3. GetProduct By ID           \n";
		cout<<"4. Update Product By ID       \n";
		cout<<"5. Delete Product By ID       \n";
		cout<<"6. filter Price(150 -> 300)   \n";
		cout<<"7. Filter Brand               \n";
		cout<<"<============================>\n";
		cout<<"Please Choose options         = ";
		cin>>op;
		
		switch(op){
			
			case 1:{
				fstream create("CRDProductss.bin", ios::binary | ios::app);
				Product pcreate;
				
				pcreate.Create();
				create.write((char*)&pcreate,(sizeof(Product)));
				
				create.close();
				break;
			}
			case 2:{
				fstream getall("CRDProductss.bin",ios::binary | ios::in);
				Product pgetall;
				
				cout << "---------------------------------------------------------------------------------------------------------------\n";
				cout << setw(12) << "ID"
				     << setw(14) << "Name"
				     << setw(15) << "Brand"
				     << setw(18) << "Category"
				     << setw(15) << "Price"
				     << setw(13) << "Qty"
				     << setw(18) << "Discount" << endl;
				cout << "---------------------------------------------------------------------------------------------------------------\n";
								
				while(getall.read((char*)&pgetall,sizeof(Product))){
					pgetall.GetProduct();
				}
				
				getall.close();
				
				break;
			}
			case 3:{
				
				cout<<"\n";
				cout<<"Serach Product\n";
				fstream getbyid("CRDProductss.bin",ios::binary | ios::in);
				
				Product p;
				int searchbyid;
				cout<<"Input ID of product to found data = ";cin>>searchbyid;
				
			    cout<<"\n";
			    cout<<"Product found\n";
			    cout<<"\n";
				
				while(getbyid.read((char*)&p, sizeof(Product))){
					if(searchbyid == p.ID()){
						p.GetProduct();
					}
				}
				
				getbyid.close();
			}
			case 4:{
				cout<<"\n";
				cout<<"<========================================================Update Product======================================================>\n";
				fstream file("CRDProductss.bin");
				fstream update("UpdateByID.bin", ios::binary | ios::app);
				Product updateById;
				
				int SearchById;
				int found = 0;
				
				cout<<"Input ID to update Product Data = ";
				cin>>SearchById;
				
				while(file.read((char*)&updateById, sizeof(Product))){
					if(SearchById == updateById.ID()){
						updateById.Create();
						found = 1;
					}
					update.write((char*)&updateById, sizeof(Product));
				}
				if(found == 0){
					cout<<"nOT FOUND";
				}
				
				file.close();
				update.close();
				
				remove("CRDProductss.bin");
				rename("UpdateByID.bin","CRDProductss.bin");
				break;
			}
			
			case 5:{
				cout<<"\n";
				
				fstream file("CRDProductss.bin", ios::binary | ios::in);
				fstream deletef("delete.bin", ios::binary | ios::out);
				Product deleteproduct;
				
				cout<<"<========================================================Delete Data===================================================>\n";
				int deleteById;
				int found = 0;
				
				cout<<"Enter ID to delete Data = ";cin>>deleteById;
				
				while(file.read((char *)&deleteproduct, sizeof(Product))){
					if(deleteById == deleteproduct.ID()){
						found = 1;
					}
					else {
						deletef.write((char*)&deleteproduct, sizeof(Product));
					}
				}
				
				file.close();
				deletef.close();
				
				if(found){
					remove("CRDProductss.bin");
				    rename("delete.bin", "CRDProductss.bin");
				    cout<<"Delete success\n";
				}
				else {
					remove("delete.bin");
				}
				
				break;
			}
			case 6:{
				cout<<"\n";
				cout<<"<========================================================Filter Price=======================================================>\n";
			    
			    fstream filter("CRDProductss.bin",ios::binary | ios::in);
			    Product p;
			    cout<<"\n";
			    cout<<"Product Found\n";
			    cout<<"\n";
			    while(filter.read((char*)&p, sizeof(Product))){
			    	if(p.Price()>=150 && p.Price() <= 3000){
			    		p.GetProduct();
					}
				}
				
				filter.close();
				break;
			}
			case 7:{
				cout<<"\n";
				cout<<"<========================================================Filter Brand=======================================================>\n";
			    
			    fstream brand("CRDProductss.bin",ios::binary | ios::in);
			    Product p;
			    char filterBrand[50];
			    int found = 0;
			    cout<<"Enter Brand to filter product by brand = ";cin>>filterBrand;
			    cout<<"\n";
			    while(brand.read((char*)&p, sizeof(Product))){
			    	if(p.Brand()==filterBrand ){
			    		p.GetProduct();
			    		found = 1;
			    		cout<<"Brand Found\n";
					}
				}
				if(!found){
					cout<<"Brand not found\n";
				}
				brand.close();
				break;
			}
		}
		
	}while(op != 0);
	
	return 0;
}