#include <iostream>
using namespace std;
int main(){
	int num;
	cout<<"Enter A Number: ";
	cin>>num;
	if (num>0){
		cout<<"The Number Is Positive. ";
	}
	else if(num<0){
		cout<<"The Number Is Negative. ";
		
	}
	else{
		cout<<"The Number Is Zero.";
	}
}
