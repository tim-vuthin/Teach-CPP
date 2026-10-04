#include<iostream>
using namespace std;

class Products{
	private :
//	    Data Member
		int id;
		string name;
		string brand;
		string category;
		float price;
	public :
//		Default Constructor
        Products(){
        	id=0;
        	name="null";
        	brand="null";
        	category = "null";
        	price = 0.0;
		}
		
//		Constructor Perameter
        Products(int ID, string Name, string Brand, string Category, float Price){
        	this->id = ID;
        	this->name = Name;
        	this->brand = Brand;
        	this->category = Category;
        	this->price = Price;
		}
		
//		Mothot Output
        void GetProduct(){
        	cout<<"\n";
        	cout<<"ID     = "<<id<<endl;
        	cout<<"Name   = "<<name<<endl;
        	cout<<"Brand  = "<<brand<<endl;
        	cout<<"Category = "<<category<<endl;
        	cout<<"Price  = "<<price<<endl;
		} 
};

int main(){
//	Default constructor
	Products obj;
	cout<<"\n";
	obj.GetProduct();
//	constructore Perameter
	cout<<"\n";
	Products obj1(1, "Iwacht Pro 5G", "Apple", "Iwatch", 550);
	obj1.GetProduct();
	
	return 0;
}