#include<iostream>
using namespace std;


int main(){

    int array[10] =  {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    for(int i = 0; i<=9; i++){
        cout<<array[i]<<", ";
    }
    cout<<"\n";
    
    for(int i=1; i<=7; i+=2){
        cout<<array[i]<<", ";
    }
    cout<<"\n";
    for(int i=8; i>=2; i-=3){
        cout<<array[i]<<", ";
    }
    return 0;
}