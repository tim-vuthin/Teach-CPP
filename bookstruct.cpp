#include<iostream>
using namespace std;

struct Book{
	
	int book_id;
	char title[50];
	char author[50];
	char subject[50];
	float price;
	
};

void Input(Book &obj1){
	
	cout<<"Input Book_ID = ";cin>>obj1.book_id;
	cout<<"Input Title   = ";cin>>obj1.title;
	cout<<"Input Author  = ";cin>>obj1.author;
	cout<<"Input Subject = ";cin>>obj1.subject;
	cout<<"Input Price   = ";cin>>obj1.price;
	
}
void Output(Book obj2){
	
	cout<<"Book_ID      = "<<obj2.book_id<<endl;
	cout<<"Book Title   = "<<obj2.title<<endl;
	cout<<"Book Author  = "<<obj2.author<<endl;
	cout<<"Book Subject = "<<obj2.subject<<endl;
	cout<<"Book Price   = "<<obj2.price<<endl;
	
}

int main(){
	
	Book obj3;
	
	Input(obj3);
	cout<<"\n";
	
	Output(obj3);
	
	return 0;
}