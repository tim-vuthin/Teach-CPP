#include<iostream>
using namespace std;

class Animal{
	public :
		virtual void makesound() const {
			cout<<"The animal make sound\n";
		}
};

class Dog: public Animal{
	public :
		void makesound() const {
			cout<<"The dog is barking\n";
		}
};

int main(){
	
	Animal* obj = new Dog();
	Animal* obj = new ();
	Animal* obj = new Dog();
	
	
	obj->makesound();
	