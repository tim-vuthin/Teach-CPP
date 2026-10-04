#include<iostream>
using namespace std;

class Plus{
	private :
		float n1, n2;
	public :
		int Sum(int N1, int N2){
			return N1 + N2;
		}
		float Sum(float a, int b){
			return a + b;
		}
		double Sum(double x, double y){
			return x + y ;
		}
		short Sum(short d, short g){
			return d + g;
		}
		string Sum(string firstname, string lastname){
			return firstname + lastname;
		}
};

int main(){
	
	Plus p;
	cout<<"Full name = "<<p.Sum("Dara", "Poy");
	
	return 0;
}