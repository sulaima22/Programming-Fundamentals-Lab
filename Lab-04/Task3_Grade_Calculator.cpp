#include <iostream>
using namespace std;

int main(){
	double grade;
	cout<<"Enter Your Test Score: ";
	cin>>grade;
	if(grade>=90){
		cout<<"Your Grade:'A'";
	}
	else if(grade>=80){
		cout<<"Your Grade:'B'";
	}
	else if(grade>=70){
		cout<<"Your Grade:'C'";
	}
	else if(grade>=60){
		cout<<"Your Grade:'D'";
	}
	else{
		cout<<"Your Grade:'F'";
	}
	
}

