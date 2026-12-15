#include <iostream>
using namespace std;

int main(){
	int temperature;
	cout<<"Enter Your Temperature: ";
	cin>>temperature;
	if(temperature>35){
		cout<<"It is a hot day.";
	}
	else if(temperature>=25 && temperature<=35){
		cout<<"It is a pleasant day.";
	}
	else {
		cout<<"It is a cool day";
	}
} 
