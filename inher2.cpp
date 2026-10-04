#include<iostream>
using namespace std;

class Person{
	public :
		void Introduct(){
			cout<<"I'm a Person\n";
		}
};
class Student : public Person{
	public :
		void Study(){
			cout<<"I'm a student of ETEC center\n";
		}
};
class GratuateStudent : public Student{
	public :
		void research(){
			cout<<"I'm conducting reserch\n";
		}
};

int main(){
	
	GratuateStudent g;
	g.Introduct();
	g.Study();
	g.research();
	
	return 0;
}