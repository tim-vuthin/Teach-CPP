#include<iostream>
using namespace std;

class Student{
	public:
		void About(){
			cout<<"I'm Studying at ETEC Center.\n";
		}
};

class Person : public Student{
	public :
		void Name(){
			cout<<"Hello,My name id Dara, I'm a student.\n";
		}
};

int main(){
	
	Person p;
	p.Name();
	p.About();
	
	return 0;
}