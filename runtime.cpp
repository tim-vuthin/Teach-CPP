#include<iostream>
using namespace std;

class Animal{
	public :
		virtual void makesound() const{
			cout<<"Some generic animal sound\n";
		}
};
class Dog : public Animal {
	public :
		void makesound() const {
			cout<<"Dog bark\n";
		}
};

int main(){
	
	Animal *obj = new Dog();
	obj->makesound();
	
	return 0;
}