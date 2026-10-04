#include<iostream>
using namespace std;

template <class T>
class Calculator{
	private :
		T num1;
		T num2;
	public :
		Calculator(T n1, T n2){
			num1 = n1;
			num2 = n2;
		}
		T add(){
			return num1 + num2;
		}
		T subtract(){
			return num1 - num2;
		}
		T multiply(){
			return num1 * num2;
		}
		T devide(){
			return num1/num2;
		}
		void display(){
			cout<<"\n";
			cout<<"Number are "<<num1 <<"  and  "<<num2<<endl;
			cout<<"Addition is = "<<add()<<endl;
			cout<<"Subtraction is = "<<subtract()<<endl;
			cout<<"Pruduct is = "<<multiply()<<endl;
			cout<<"Division is = "<<devide()<<endl;
		}
};

int main(){
	Calculator<int> obj(1, 3);
	obj.display();
	
	Calculator<float> obj1(3.77, 98.87);
	obj1.display();
	return 0;
}