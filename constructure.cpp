#include<iostream>
using namespace std;

class Animale{
	public :
		virtual void makesound const () = 0;
		virtual void eat(){
			cout<<"Eat";
		}
};

class Dog: public Animale {
	public :
		void makesound() const{
			cout<<"Bark";
		}
};
int main(){
	
	
	return 0;
}