#include<iostream>
#include<fstream>
using namespace std;

class Product{
	private :
		int id;
		char name[40];
		int quantity;
		float price;
		char brand[40];
		char category[40];
		
	public :
		
		int ID(){
			return id;
		}
		
		void Create(){
			cout<<"Enter ID     : ";cin>>id;
			cout<<"Enter Name   : ";cin>>name;
			cout<<"Enter Brand  : ";cin>>brand;
			cout<<"Enter Category : ";cin>>category;
			cout<<"Enter Quantity : ";cin>>quantity;
			cout<<"Enter Price    : ";cin>>price;
		}
		
		void GetProduct(){
			cout<<id<<"\t\t"
			    <<name<<"\t\t"
				<<brand<<"\t\t"
				<<category<<"\t\t"
				<<quantity<<"\t\t"
				<<price<<"$"<<endl;
		}
};

int main(){
	
	int op;
	do{
		cout<<"\n";
		cout<<"<==================>\n";
		cout<<"1. Create Product   \n";
		cout<<"2. GetAll Product   \n";
		cout<<"3. Update Product_ID\n";
		cout<<"4. Delete Product_ID\n";
		cout<<"<===================>\n";
		cout<<"Please choose option : ";cin>>op;
		
		switch(op){
//			Create Product
			case 1:{
				
				fstream create("ClassFileProduct.bin",ios::binary | ios::app);
				Product p;
				
				p.Create();
				
				create.write((char*)&p, sizeof(Product));
				
				create.close();
				break;
			}
//			GetAll Product
            case 2:{
            	
            	fstream getAll("ClassFileProduct.bin",ios::binary | ios::in);
                Product p;
                
                while(getAll.read((char*)&p, sizeof(Product))){
                	p.GetProduct();
				}
				
				getAll.close();
                
				break;
			}
			case 3:{
				cout<<"\n";
				cout<<"<================Update Product========================/n";
				cout<<"\n";
				
				fstream update("UpdateProductfile.bin", ios::binary | ios::app);
				fstream file("ClassFileProduct.bin");
				
				Product p;
				int id;
				cout<<"Enter id to update data = ";cin>>id;
				while(file.read((char*)&p, sizeof(Product))){
					
					if(id == p.ID()){
					  p.Create();	
					}
				    update.write((char*)&p, sizeof(Product));
				}
				
				file.close();
				update.close();
				
				remove("ClassFileProduct.bin");
				rename("UpdateProductfile.bin","ClassFileProduct.bin");
				break;
			}
			case 4:{
				cout<<"\n";
				cout<<"<==============Delete Product================>\n";
				cout<<"\n";
				
				fstream Delete("DeleteProductfile.bin", ios::binary | ios::app);
				fstream file("ClassFileProduct.bin");
				Product p;
				
				int id;
				cout<<"Enter ID of product to delete = ";cin>>id;
				
				while(file.read((char*)&p, sizeof(Product))){
					if(id == p.ID()){
						continue;
					}
					Delete.write((char*)&p, sizeof(Product));
				}
				
				file.close();
				Delete.close();
				
				remove("ClassFileProduct.bin");
				rename("DeleteProductfile.bin","ClassFileProduct.bin");
				break;
			}
			
		}
		
	}while(op != 0);
	
	return 0;
}
