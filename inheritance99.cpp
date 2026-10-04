#include<iostream>
using namespace std;

class Person{
	public :
		void Informetion(){
			cout<<"Hi, I'm a person not robot\n";
		}
};
class Teacher : public Person{
	public :
		void Teach(){
			cout<<"Teacher is teaching\n";
		}
};
class Dara : public Teacher {
	public :
		void Work(){
			cout<<"I'm a teacher\n";
		}
};

int main(){
	
	Dara d;
	
	d.Informetion();
	d.Work();
	d.Teach();
	
	return 0;
}