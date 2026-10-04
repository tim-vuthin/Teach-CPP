
int id;
string name;
string gender;
float salary;
int bonus,tax;
string email;
string position;
double total_salary;





string position;
float salary;

cin>>position;

if(position == "IT"){
	bonus = 25;
}else if(position == "Manager"){
	bonus = 25;
}else if(position == "Engineer"){
	bonus = 30;
}else {
	bonus = 15;
}

if(salary <= 750){
	tax = 5;
}else if(salary <= 1000){
	tax = 10;
}else if(salary <= 1500){
	tax = 15;
}else if(salary <= 2000){
	tax = 20;
}else {
	tax = 25;
}

total_salary = salary + (salary * bonus)/100 - (salary * tax)/100;
