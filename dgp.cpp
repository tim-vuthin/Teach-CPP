#include<iostream>
using namespace std;

int main(){
	
	int id;
	string name;
	string brand;
	string category;
	int discound;
	int quantiy;
	float price;
	double total_price, payment;
	
	total_price = quantiy * price;
	payment = total_price - (total_price*discound)/100;
	
	return 0;
}