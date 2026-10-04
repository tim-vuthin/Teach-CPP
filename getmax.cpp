#include<iostream>
using namespace std;

template <class T>
class Maxvalue{
	private:
		T a, b, c;
		T result;
	public :
		Maxvalue(T A, T B, T C){
			a = A;
			b = B;
			c = C;
		}
		T getmax(){
			return result = (a > b && a > c)?a : (b > a && b > c)?b : c;
		}
};

int main(){
	
	Maxvalue<int> obj(1, 2, 3);
	cout<<"Max value = "<<obj.getmax();
	
	return 0;
}