#include<iostream>
#include<math.h>
using namespace std;

int main(){
	
	
	int n;
	double sum = 0;
	
	cout<<"Enter number of loop = ";cin>>n;
	
	for(int i=0; i<=n; i+=30){
		cout<<"cos("<<i<<") + ";
		sum += cos(i*M_PI/180);
	}
	cout<<"\b\b = "<<sum;
	
//	3 6 9 12 15
//	1 -> 15 = output odd number
//	91 -> 45 = output even number
//	100 95 80 85 ... n
//	-30 30 .... n
//	96 90 84 78 ...... n
//	1+2+3+4+5+6+7+...+n = sum;
//	cos(0)+cos(30)+...+cos(n) = sum;
//	
	
	
	return 0;
}