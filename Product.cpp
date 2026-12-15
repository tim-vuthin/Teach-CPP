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
    cout<<"\n";
    cout<<"Create Product successfully\n";
}

void GetAll(int n){

    cout<<"\n";
    cout<<"<===================GetAll Product=====================>\n";
    cout<<"\n";
    int all_product = 0;

    for(int i=0; i<n; i++){

        cout<<"\n";
        cout<<"Product["<<i+1<<"]\n";
        cout<<"ID         : "<<id[i]<<endl;
        cout<<"Name       : "<<name[i]<<endl;
        cout<<"Brand      : "<<brand[i]<<endl;
        cout<<"Category   : "<<category[i]<<endl;
        cout<<"Price      : "<<price[i]<<endl;
        cout<<"Stock      : "<<stock[i]<<endl;

        all_product += 1;
    }
    cout<<"\n";
    cout<<"All Product"<<((all_product <= 1)? "":"s")<<" = "<<all_product<<endl;
   
}

void CheckStock(int n){

    cout<<"\n";
    cout<<"<===================Stock of All Product=================>\n";

    int total_stock = 0;

    for(int i=0; i<n; i++){
        total_stock += stock[i];
    }
    cout<<"\n";
    cout<<"Total Stock of All products = "<<total_stock;
}

void CheckBrandStock(int n){
    cout<<"\n";
    cout<<"<==================Check Brand Stock=================>\n";
    string SearchBrand;

    int total_stock = 0;
    cout<<"Enter brand name to check stock = ";cin>>SearchBrand;

    for(int i=0; i<n; i++){
        if(brand[i] == SearchBrand){
            total_stock += stock[i];
        }
    }

    if(total_stock >= 1 && total_stock <= 50){
        cout<<"\033[33m Low Stock : \033[0m"<<total_stock<<endl;
    }else if(total_stock >= 50){
        cout<<"\033[32m In Stock : \033[0m"<<total_stock<<endl;
    }else{
        cout<<"\033[31m Out of Stock : \033[0m"<<total_stock<<endl;
    }
}

void GetOne(int n){

    cout<<"\n";
    cout<<"<=================GetOne Product=====================>\n";
    cout<<"\n";
    
    int ID;
    bool find = false;

    cout<<"GetOne Product by ID\n";
    cout<<"Enter ID of product = ";cin>>ID;

    for(int i=0; i<n; i++){
        if(ID == id[i]){
            cout<<"\n";
            cout<<"Product has found\n";
            cout<<"Product["<<i+1<<"]\n";
            cout<<"ID         : "<<id[i]<<endl;
            cout<<"Name       : "<<name[i]<<endl;
            cout<<"Brand      : "<<brand[i]<<endl;
            cout<<"category   : "<<category[i]<<endl;
            cout<<"Price      : "<<price[i]<<endl;
            cout<<"Stock      : "<<stock[i]<<endl;
            
            find = true;
            cout<<"\n";
        }
    }

    if(!find){
        cout<<"\n";
        cout<<"Product not found\n";
    }

}

void CheckCategoryStock(int n){
    cout<<"\n";
    cout<<"<==================Check Category Stock=================>\n";
    string Searchcategory;

    int total_stock = 0;
    cout<<"Enter Cateegory name to check stock = ";cin>>Searchcategory;

    for(int i=0; i<n; i++){
        if(category[i] == Searchcategory){
            total_stock += stock[i];
        }
    }

    if(total_stock >= 1 && total_stock <= 50){
        cout<<"\033[33m Low Stock : \033[0m"<<total_stock<<endl;
    }else if(total_stock >= 50){
        cout<<"\033[32m In Stock : \033[0m"<<total_stock<<endl;
    }else{
        cout<<"\033[31m Out of Stock : \033[0m"<<total_stock<<endl;
    }
}

void Update(int n){
    cout<<"\n";
    cout<<"<=====================Update Product=======================>\n";
    cout<<"\n";
    
    int ID;
    bool find= false;

    cout<<"Enter ID to update product = ";cin>>ID;

    for(int i=0; i<n; i++){
        if(ID == id[i]){
            cout<<"\n";
            cout<<"Product has found \n";
            cout<<"Enter Name      : ";cin>>name[i];
            cout<<"Enter Brand     : ";cin>>brand[i];
            cout<<"Enter Category  : ";cin>>category[i];
            cout<<"Enter Price     : ";cin>>price[i];
            cout<<"Enter Stock     : ";cin>>stock[i];
            find = true;
        }
    }
    if(!find ){
        cout<<"\n";
        cout<<"Product not found!\n";
    }
}

void Delete(int &n){
    cout<<"\n";
    cout<<"<=====================Delete Product======================>\n";
    cout<<"\n";

    int ID;
    bool find = false;

    cout<<"Enter ID to delete Product = ";cin>>ID;

    for(int i=0; i<n-1; i++){
        if(ID == id[i]){
            for(int j=i; j<n-i; j++){
                id[j] = id[j+1];
                name[j] = name[j+1];
                brand[j] = brand[j+1];
                category[j] = category[j+1];
                price[j] = price[j+1];
                stock[j] = stock[j+1];
             }
             n--;
             find = true;
             cout<<"\n";
             cout<<"Delete Product Successfully\n";
        }
    }
    if(!find){
        cout<<"Product not found\n";
    }
}

void Insert(int &n){
    cout<<"\n";
    cout<<"<====================Add Product================>\n";
    cout<<"\n";

    int add;

    cout<<"Add product\n";
    cout<<"Add number of product : ";cin>>add;

    for(int i=n; i<n+add; i++){
        cout<<"\n";
        cout<<"Product["<<i+1<<"]\n";
        cout<<"Enter ID        : ";cin>>id[i];
        cout<<"Enter Name      : ";cin>>name[i];
        cout<<"Enter Brand     : ";cin>>brand[i];
        cout<<"Enter Category  : ";cin>>category[i];
        cout<<"Enter Price     : ";cin>>price[i];
        cout<<"Enter Stock     : ";cin>>stock[i];
    }
    n+=add;
    cout<<"\n";
    cout<<"Add product has successfully\n";

}

void Sort(int n){
    cout<<"\n";
    cout<<"<======================Sort Product======================>\n";
    cout<<"\n";

    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-i-1; j++){
            if(id[j] > id[j+1]){
                int temId = id[j];
                    id[j] = id[j+1];
                    id[j+1] = temId;
                string temName = name[j];
                    name[j] = name[j+1];
                    name[j+1] = temName;

                string tempBrand = brand[j];
                      brand[j] = brand[j+1];
                      brand[j+1] = tempBrand;
                
                string tempCategory = category[j];
                       category[j] = category[j+1];
                       category[j+1] = tempCategory;
                
                float tempPrice = price[j];
                      price[j] = price[j+1];
                      price[j+1] = tempPrice;

                int tempstock = stock[j];
                     stock[j] = stock[j+1];
                     stock[j+1] = tempstock;
            }
        }
    }
    cout<<"\n";
    cout<<"Sort Value by id successfullly\n";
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
        cout<<"12. System Clear            \n";
        cout<<"<==========================>\n";
        cout<<"Please choose option  : ";cin>>op;

        switch(op){
            case 1:{
                cout<<"\n";
                cout<<"Enter number of product = ";cin>>n;
                Create(n);
                break;
            }
            case 2:{
                GetAll(n);
                break;
            }
            case 3:{
                GetOne(n);
                break;
            }
            case 4:{
                CheckStock(n);
                break;
            }
            case 5:{
                CheckBrandStock(n);
                break;
            }
            case 6:{
                CheckCategoryStock(n);
                break;
            }
            case 7:{
                Update(n);
                break;
            }
            case 8:{
                Delete(n);
                break;
            }
            case 9:{
                Insert(n);
                break;
            }

            case  10:{
                Sort(n);
                break;
            }
            case 11:{
                cout<<"\n";
                cout<<"Exit program\n";
            }
            case 12:{
                system("cls");
                break;
            }

            default:{
                cout<<"\n";
                cout<<"Optioon not found!\n";
            }

        }

    }while(op!= 11);


    return 0;
}