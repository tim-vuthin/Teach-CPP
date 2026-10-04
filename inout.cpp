#include<iostream>
using namespace std;

class Person{
	private :
		int age;
		string name;
		string gender;
		string address, job;
		
	public :
		
		Person(){
			age = 2;
			name = "poy";
			gender = "Male";
			address = "TK";
			job = "Baby";
		}
		
		Person(int Age, string Name, string Gender, string Address, string Job){
			this->age = Age;
			this->name = Name;
			this->gender = Gender;
			this->address = Address;
			this->job = Job;
		}
		void Input(){
			cout<<"\n";
			cout<<"<===============Input Data==============>\n";
			cout<<"Input Age    : ";cin>>age;
			cout<<"Input Name   : ";cin>>name;
			cout<<"Input Gender : ";cin>>gender;
			cout<<"Input Address: ";cin>>address;
			cout<<"Input Job    : ";cin>>job;
		}
		void Output(){
			cout<<"\n";
			cout<<"<==============Output Data==============>\n";
			cout<<"Age          : "<<age<<endl;
			cout<<"Name         : "<<name<<endl;
			cout<<"Gender       : "<<gender<<endl;
			cout<<"Address      : "<<address<<endl;
			cout<<"Job          : "<<job<<endl;
		}
};

int main(){
	Person p(19, "Dara", "Male", "TK", "IT");

	p.Output();
	
	Person p1;
	p1.Input();
	p1.Output();
	
	
	return 0;
}