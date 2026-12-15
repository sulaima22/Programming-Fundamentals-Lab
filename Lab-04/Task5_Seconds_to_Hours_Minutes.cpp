#include <iostream>	
using namespace std;
int main(){
	int second,hour,minute,total;
	cout<<"Enter Number Of Seconds: ";
	cin>>total;
	hour=(total/3600);
	minute=(total%3600)/60;
	second=(total%60);
	cout<<hour<<" hrs ";
	cout<<minute<<" mins ";
	cout<<second<<" secs"<<endl;
}
