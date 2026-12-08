#include<iostream>
using namespace std;

int id[10];
string name[10];
string gender[10];
float salary[10];
string email[10];
string phone[10];

void Create(int n){

    cout<<"\n";
    cout<<"<==================Create Employee===================>\n";
    cout<<"\n";

    for(int i=0; i<n; i++){
        cout<<"<==========Employee["<<i+1<<"]=============>\n";
        cout<<"Enter ID      : ";cin>>id[i];
        cout<<"Enter Name    : ";cin>>name[i];
        cout<<"Enter Gender  : ";cin>>gender[i];
        cout<<"Enter Email   : ";cin>>email[i];
        cout<<"Enter Phone   : ";cin>>phone[i];
    }
    cout<<"\n";
    cout<<"Create emmployee successfully\n";
}

void GetAll(int n){
    cout<<"\n";
    cout<<"<==============GetAll=================>\n";
    cout<<" \n";

    for(int i=0; i<n; i++){
        cout<<"<================Employee["<<i+1<<"]=================>\n";
        cout<<"ID       : "<<id[i]<<endl;
        cout<<"Name     : "<<name[i]<<endl;
        cout<<"Gender   : "<<gender[i]<<endl;
        cout<<"Email    : "<<email[i]<<endl;
        cout<<"Phone    : "<<phone[i]<<endl;
    }
}

void Update(int n){

}

void Delete(int n){

}

int main(){

    int op;
    int n;

    do{
        cout<<"\n";
        cout<<"<====================>\n";
        cout<<"1. Create Emmployee   \n";
        cout<<"2. GetAll Employee    \n";
        cout<<"3. Update Employee    \n";
        cout<<"4. Delete Employee    \n";
        cout<<"5. Exit               \n";
        cout<<"<====================>\n";
        cout<<"\n";
        cout<<"Pleasee choose option : ";cin>>op;

        switch (op){
            case 1:{
                cout<<"\n";
                cout<<"Enter number of Employee = ";cin>>n;
                Create(n);
            }
            case 2:{
                GetAll(n);
            }
            default:{
                cout<<"Option not found\n";
            }
        }

    }while (op != 5);
    

    return 0;
}