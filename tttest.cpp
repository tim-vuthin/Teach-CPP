#include<iostream>
using namespace std;

class Animal{
	public :
		virtual void makesound(){
			cut<<"Animal Speak\n";
		}
};

class Dog : public Animal{
	public :
		void makesound() override{
			cou<<"Dog Bark\n";
		}
};

int main(){
	
	Dog d;
	
	Animal* a = &d;
	a->makesound();
	
	return 0;
}
