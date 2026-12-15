#include <iostream>
using namespace std;
int main(){
	int sub1,sub2,sub3,avg;
	cout<<"Enter Mark For First Subject: ";
	cin>>sub1;
	cout<<"Enter Mark For Second Subject: ";
	cin>>sub2;
	cout<<"Enter Mark For Third Subject: ";
	cin>>sub3;
	avg=(sub1+sub2+sub3)/3;
	if(avg>80){
		cout<<"You Are Above Standard"<<endl;
		cout<<"Admission Granted";
	}
}
