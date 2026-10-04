#include<iostream>
using namespace std;

//template <typename T> function template 

template <class T>

class Calculate{
	
	private :
		T a, b;
    public :
    	Calculate(T x, T y){
    		this->a = x;
    		this->b = y;
		}
		T Add(){
			return a + b;
		}
		T Sub(){
			return a - b;
		}
		
		void Display(){
			cout<<"Add = "<<Add()<<endl;
			cout<<"Sub = "<<Sub()<<endl;
		}
};

int main(){
	
	Calculate<int> obj1(2, 5);
	obj1.Display();
	
	Calculate<float> obj2(2.9, 5.77);
	obj2.Display();
	
	return 0;
}