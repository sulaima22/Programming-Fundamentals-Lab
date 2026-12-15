#include <iostream>
using namespace std;
int main(){
                                                               //TASK1/ LAB 8

/*                                                                //without loop
int salary[6];
cout<<"Enter Salaries Of 6 Employees: ";
cin>>salary[0];
cin>>salary[1];
cin>>salary[2];
cin>>salary[3];
cin>>salary[4];
cin>>salary[5];
cout<<"Salary Are: \n";
cout<<salary[0]<<endl;
cout<<salary[1]<<endl;
cout<<salary[2]<<endl;
cout<<salary[3]<<endl;
cout<<salary[4]<<endl;
cout<<salary[5]<<endl;
*/ 


                                                                //WITH LOOP
/*int salary[6];
cout<<"Enter Salaries Of 6 Employees: ";
for (int i=0;i<=5;i++){
	cin>>salary[i];
}
cout<<"Salary Are: \n";
for (int i=0;i<=5;i++){
	cout<<salary[i];
	cout<<endl;
}//*/


                                                                                 //TASK2/ LAB 8
int marks[10];
int total,avg;
cout<<"Enter 10 Marks: \n";
for(int i=0;i<=10;i++){
	cin>>marks[i];
}
for(int i=0;i<=10;i++){
	total=total+marks[i];
	avg=total/10;
}
cout<<"Total= "<<total<<endl;
cout<<"Average= "<<avg<<endl;

}
