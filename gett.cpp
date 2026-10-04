#include<iostream>
using namespace std;

class Person{
	private :
		int age;
		string name;
		string gender;
		string address;
	public :
		void SetData(int Age, string Name, string Gender, string Address){
			this->age = Age;
			this->name = Name;
			this->gender = Gender;
			this->address = Address;
		}
		
		int Age(){
			return age;
		}
		string Name(){
			return name;
		}
		string Gender(){
			return gender;
		}
		string Address(){
			return address;
		}
};

int main(){
	
	Person p;
	
	p.SetData(90, "Dara","Male", "TK");
	
	cout<<"\n";
	cout<<"<===========Output Data============>\n";
	cout<<"\n";
	cout<<"Age    = "<<p.Age()<<endl;
	
	
	return 0;
}