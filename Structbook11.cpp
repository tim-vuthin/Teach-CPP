#include<iostream>
using namespace std;

struct Book{
	int book_id;
	string title;
	string subject;
	string author;
	int years;
};

void Input(Book obj[], int &n);
void Output(Book obj[], int n);
void SearchByID(Book obj[], int n);
void SearchByTitle(Book obj[], int n);
void UpdateByID(Book obj[], int n);
void UpdateByTitle(Book obj[], int n);
void Delete(Book obj[], int &n);
void Add(Book obj[], int &n);
void SortBook(Book obj[], int n);

int main(){
	
	Book obj[50];
	int n, op;
	
	do{
		cout<<"\n";
		cout<<"1. Input Data      \n";
		cout<<"2. Output Data     \n";
		cout<<"3. Search Data     \n";
		cout<<"4. Update Data     \n";
		cout<<"5. Delete Data     \n";
		cout<<"6. Add Data        \n";
		cout<<"7. Sort Data       \n";
		cout<<"8. Exite...........\n";
		cout<<"===================\n";
		cout<<"Please choose options = ";cin>>op;
		
		switch(op){
			case 1:{
				cout<<"Enter number of Book = ";cin>>n;
				Input(obj, n);
				break;
			}
			case 2:{
				Output(obj, n);
				break;
			}
			case 3:{
				cout<<"\n";
				cout<<"<.....................>\n";
				cout<<"1. Search By ID       \n";
				cout<<"2. Search By Title    \n";
				cout<<"<======================>\n";
				cout<<"Please choose options = ";cin>>op;
				
				switch(op){
					case 1:{
					    SearchByID(obj, n);
						break;
					}
					case 2:{
						SearchByTitle(obj, n);
						break;
					}
				}
				break;
			}
			case 6:{
				Add(obj, n);
				break;
			}
		}
		
	}while(op != 8);
	
	return 0;
}
void Input(Book obj[], int &n){
	cout<<"\n";
	cout<<"<================Input Data==============>\n";
	for(int i=0; i<n; i++){
		cout<<"\n";
		cout<<"<==========Book["<<i+1<<"]============>\n";
		cout<<"Enter Book_ID       : ";cin>>obj[i].book_id;
		cout<<"Enter Book_Title    : ";cin>>obj[i].title;
		cout<<"Enter Book_Subject  : ";cin>>obj[i].subject;
		cout<<"Enter Book_Author   : ";cin>>obj[i].author;
		cout<<"Enter Book_Years    : ";cin>>obj[i].years;
	}
}

void Output(Book obj[], int n){
	cout<<"\n";
	cout<<"<=============Output Data==============>\n";
	for(int i=0; i<n; i++){
		cout<<"\n";
		cout<<"<==========Book["<<i+1<<"]============>\n";
		cout<<"Book_ID        : "<<obj[i].book_id<<endl;
		cout<<"Book_Title     : "<<obj[i].title<<endl;
		cout<<"Book_Subject   : "<<obj[i].subject<<endl;
		cout<<"BooK_Author    : "<<obj[i].author<<endl;
		cout<<"Book_Years     : "<<obj[i].years<<endl;
		
	}
}
void SearchByID(Book obj[], int n){
	cout<<"\n";
	cout<<"<==============search Data ByID==============>\n";
	int ID;
	bool check = false;
	cout<<"Enter ID to search Data of Book = ";cin>>ID;
	for(int i=0; i<n; i++){
		if(ID == obj[i].book_id){
			cout<<"\n";
			cout<<"<==========Book["<<i+1<<"]============>\n";
			cout<<"Book_ID        : "<<obj[i].book_id<<endl;
			cout<<"Book_Title     : "<<obj[i].title<<endl;
			cout<<"Book_Subject   : "<<obj[i].subject<<endl;
			cout<<"BooK_Author    : "<<obj[i].author<<endl;
			cout<<"Book_Years     : "<<obj[i].years<<endl;
			
			cout<<"\n";
			check = true;
			cout<<"Search Book has found\n";
		}
	}
	if(!check){
		cout<<"SearchBy id not found\n";
	}
}

void SearchByTitle(Book obj[], int n){
	cout<<"\n";
	cout<<"<==============search Data ByID==============>\n";
	string Title;
	bool check = false;
	cout<<"Enter Tite to search Data of Book = ";cin>>Title;
	for(int i=0; i<n; i++){
		if(Title == obj[i].title){
			cout<<"\n";
			cout<<"<==========Book["<<i+1<<"]============>\n";
			cout<<"Book_ID        : "<<obj[i].book_id<<endl;
			cout<<"Book_Title     : "<<obj[i].title<<endl;
			cout<<"Book_Subject   : "<<obj[i].subject<<endl;
			cout<<"BooK_Author    : "<<obj[i].author<<endl;
			cout<<"Book_Years     : "<<obj[i].years<<endl;
			
			cout<<"\n";
			check = true;
			cout<<"Search Book has found\n";
		}
	}
	if(!check){
		cout<<"SearchBy Title not found\n";
	}
}
void Delete(Book obj[], int &n){
	cout<<"\n";
	cout<<"<==========Delete Data=============>\n";
	int ID ;
	bool check = false;
	cout<<"Enter ID to delete Book = ";cin>>ID;
	for(int i=0; i<n; i++){
		if(ID == obj[i].book_id){
			for(int j=i; j<n-1; j++){
				obj[j] = obj[j+1];
			}
			n--;
			check = true;
			cout<<"\n";
			cout<<"Delete Book Successed\n";
		}
	}
	if(!check){
		cout<<"Search By id not found\n";
	}
}

void Add(Book obj[], int &n){
	cout<<"\n";
	cout<<"<============Add Data==========>\n";
	cout<<"<============Book["<<n+1<<"]=============>\n";
	cout<<"\n";
	cout<<"Input Book_ID    = ";cin>>obj[n].book_id;
	cout<<"Input Book_Title = ";cin>>obj[n].title;
	cout<<"Input Book_subject = ";cin>>obj[n].subject;
	cout<<"Input Book_Author  = ";cin>>obj[n].author;
	cout<<"Input Book_years   = ";cin>>obj[n].years;
	cout<<"\n";
	cout<<"Add data successed\n";
	n++;
}