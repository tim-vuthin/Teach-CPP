#include<iostream>
using namespace std;

int id[10];
string name[10];
string brand[10];
string category[10];
float price[10];
int stock[10];

void Create(int n){
    cout<<"\n";
    cout<<"<==================Create================>\n";
    cout<<"\n";
    for(int i=0; i<n; i++){
        cout<<"<==============Product["<<i+1<<"]===============>\n";
        cout<<"Enter ID       : ";cin>>id[i];
        cout<<"Enter Name     : ";cin>>name[i];
        cout<<"Enter Brand    : ";cin>>brand[i];
        cout<<"Enter Category : ";cin>>category[i];
        cout<<"Enter Price    : ";cin>>price[i];
        cout<<"Enter Stock    : ";cin>>stock[i];
    }
}

void GetAll(int n){

}

void CheckStock(int n){

}

void CheckBrandStock(int n){

    string SearchBrand;
    int total_stock = 0;
    cout<<"Enter brand name to check stock = ";cin>>SearchBrand;

    for(int i=0; i<n; i++){
        if(brand[i] == SearchBrand){
            total_stock += stock[i];
        }
    }
}

void GetOne(int n){

}

void Update(int n){

}

void Delete(int &n){

}

void Insert(int &n){

}

void Sort(int n){

}

int main(){


    int n;
    int op;

    // cout << "\033[33mLow Stock\033[0m\n";

    do{
        cout<<"\n";
        cout<<"<==========================>\n";
        cout<<"1. Create Products          \n";
        cout<<"2. GetAll Products          \n";
        cout<<"3. GetOne Product           \n";
        cout<<"4. CheckStock Product       \n";
        cout<<"5. Check Brand Stock        \n";
        cout<<"6. Check Category Stock     \n";
        cout<<"7. Update Product           \n";
        cout<<"8. Delete Product           \n";
        cout<<"9. Insert Product           \n";
        cout<<"10. Sort Products           \n";
        cout<<"11. Exit................... \n";
        cout<<"<==========================>\n";
        cout<<"Please choose option  : ";cin>>op;

        switch(op){
            case 1:{

                break;
            }
            default:{
                cout<<"\n";
                cout<<"Optioon not found!\n";
            }

        }

    }while(op!= 0);


    return 0;
}