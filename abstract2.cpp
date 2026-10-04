#include<iostream>
using namespace std;

class Animal{
	public :
		virtual void sound() const {
			cout<<"Animal make sound\n";
		}
};
class Dog : public Animal{
	public :
		void sound() const override{
			cout<<"Dog bark\n";
		} 
};

int main(){
	
	Animal *a = new Dog();
	
	a->sound();
	
	return 0;
}