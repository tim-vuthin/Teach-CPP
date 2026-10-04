#include<iostream>
using namespace std;

int main(){

    int new_use, old_use;
    int total_use;
    double pay;

    cout<<"<==============Input Data===============>\n";
    cout<<"\n";
    cout<<"Enter Olde Use = ";cin>>old_use;
    cout<<"Enter New Use  = ";cin>>new_use;

    total_use = new_use - old_use;

    if(total_use <= 10){
        pay = total_use * 350;
    }else if(total_use <= 20){
        pay = 10*350 + (total_use - 10)*450;
    }else if(total_use <= 30){
        pay = 10*350 + 10*450 + (total_use - 20)*550;
    }else if(total_use <= 40){
        pay = 10*350 + 10*450 + 10*550 + (total_use - 30)*650;
    }else if(total_use <= 50){
        pay = 10*350 + 10*450 + 10*550 + 10*650 + (total_use - 40)*750;
    }else if(total_use <= 60){
        pay = 10*350 + 10*450 + 10*550 + 10*650 + 10*750 + (total_use - 60)*850;
    }else{
        pay = 10*350 + 10*450 + 10*550 + 10*650 + 10*750 + 10*850 + (total_use - 70)*950;
    }

    cout<<"<===============Output==================>\n";
    cout<<"\n";
    cout<<"New Use     = "<<new_use<<"Kw/h"<<endl;
    cout<<"Old USe     = "<<old_use<<"Kw/h"<<endl;
    cout<<"Total Use   = "<<total_use<<"Kw/h"<<endl;
    cout<<"Payment     = "<<pay / 4020<<"$"<<endl;

    return 0;
}