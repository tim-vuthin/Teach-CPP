#include<iostream>
using namespace std;

class Animal{
	public:
//		Abstract methot
		virtual void makesound() const = 0;
		virtual void eat() const{
			cout<<"Eating generic food\n";
		}
};
class Dog : public Animal{
	public :
//		override abstract methot
		void makesound() const override{
			cout<<"Dog Bark\n";
		}
		void eat() const override{
			cout<<"Eating dog food\n";
		}
};
int main(){
	
	Animal *obj = new Dog();
	obj->makesound();
	obj->eat();
	
	return 0;
}