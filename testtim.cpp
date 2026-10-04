#include<iostream>
using namespace std;

class Time{
	private :
		int second;
		int minute;
		int hour;
	public :
		Time(){
			second = 0;
			minute = 0;
			hour = 0;
		}
		Time(int Second){
			this->second = Second;
			
			if(Second > 60){
				this->minute = Second/60;
				this->second = this->second % 60;
			}
			if(this->minute > 60){
				this->hour = this->minute / 60;
				this->minute = this->minute % 60;
			}
		}
		void Display(){
			cout<<hour<<"h/"<<minute<<"mn/"<<second<<"s";
		}
};

int main(){
	
	Time obj(6790);
	
	obj.Display();
	
	return 0;
}