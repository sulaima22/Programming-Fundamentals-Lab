# include <iostream>
 using namespace std;
 int main(){
     double percentage, marks;
     int mark1, mark2, mark3, mark4, mark5;
     cout<<"Enter Your Mark1: ";
     cin>>mark1;
     cout<<"Enter Your Mark2: ";
     cin>>mark2;
     cout<<"Enter Your Mark3: ";
     cin>>mark3;
     cout<<"Enter Your Mark4: ";
     cin>>mark4;
     cout<<"Enter Your Mark5: ";
     cin>>mark5;
     marks=mark1+mark2+mark3+mark4+mark5;
     percentage=(marks/500.0)*100;
     cout<<"Total Marks= "<<marks<<endl;
     cout<<"Percentage= "<<percentage<<"%";
      
}
