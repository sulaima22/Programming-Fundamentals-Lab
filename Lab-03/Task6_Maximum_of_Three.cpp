#include <iostream>
using namespace std;
int main(){
	int num1,num2,num3,maximum;
	cout<<"Enter First Number: ";
	cin>>num1;
	cout<<"Enter Second Number: ";
	cin>>num2;
	cout<<"Enter Third Number: ";
	cin>>num3;
    maximum=num1;
	if(num2>maximum){
	 maximum=num2;
	}
	if(num3>maximum){
		maximum=num3;
	}
	cout<<"The Maximum Number Is: "<<maximum<<endl;
}

