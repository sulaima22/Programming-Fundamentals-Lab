#include <iostream>
using namespace std;
int main(){
	int num1,num2,t;
	cout<<"Enter Your First Number =";
	cin>>num1;
	cout<<"Enter Your Second Number =";
	cin>>num2;
	t=num1;
	num1=num2;
	num2=t;
	cout<<"The Values After Swapping Are"<<endl;
	cout<<"The Value Of First Number ="<<num1<<endl;
	cout<<"The Value Of Second Number ="<<num2<<endl;
	
}
