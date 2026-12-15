#include <iostream>
#include <math.h>
#define PI 3.141592653
	
using namespace std;
int main(){
	int num1,num2,select;
	float n1,n2;
	double x,y;
	menu:
	
	cout << "\n========== CALCULATOR MENU =========="<<endl;	
    cout<<"1.Addition(integers)"<<endl;
    cout<<"2.Subtraction(integers)"<<endl;
    cout<<"3.Multiplication(integers)"<<endl;
    cout<<"4.Division(integers)"<<endl;
    cout<<"5.Addition(floating point)"<<endl;
    cout<<"6.Subtraction(floating point)"<<endl;
    cout<<"7.Multiplication(floating point)"<<endl;
    cout<<"8.Division(floating point)"<<endl;
    cout<<"9.Sine(angle)"<<endl;
    cout<<"10.Cosine(angle)"<<endl;
    cout<<"11.Tangent(angle)"<<endl;
    cout<<"12.Square root"<<endl;
    cout<<"13.Square"<<endl;
    cout<<"14.Cube"<<endl;
    cout<<"0.Exit"<<endl;
    cout<<"Enter your Select: ";
    cin>>select;
    
	 
    switch(select){
    	case 1:
    		cout<<"Enter First Integer: ";
    		cin>>num1;
    		cout<<"Enter Second Integer: ";
    		cin>>num2;
    		cout<<"Addition Of Two integers= "<<num1+num2<<endl;
    		break;
    		
    		case 2:
    		cout<<"Enter First Integer: ";
    		cin>>num1;
    		cout<<"Enter Second Integer: ";
    		cin>>num2;
    		cout<<"Subtraction Of Two integers= "<<num1-num2<<endl;
    		break;
    	
    		case 3:
    		cout<<"Enter First Integer: ";
    		cin>>num1;
    		cout<<"Enter Second Integer: ";
    		cin>>num2;
    		cout<<"Multiplication Of Two integers= "<<num1*num2<<endl;
    		break;
    		
    		case 4:
    		cout<<"Enter First Integer: ";
    		cin>>num1;
    		cout<<"Enter Second Integer: ";
    		cin>>num2;
    		if(num2!=0){
    		cout<<"Division Of Two integers= "<<num1/num2<<endl;}
			else{ cout<<"Error: Invalid Number."<<endl;}
    		break;
    		
    		case 5:
    		cout<<"Enter First Float Number: ";
    		cin>>n1;
    		cout<<"Enter Second Float Number: ";
    		cin>>n2;
    		cout<<"Addition Of Two Float Numbers= "<<n1+n2<<endl; 
    		break;
    		
    		case 6:
    		cout<<"Enter First Float Number: ";
    		cin>>n1;
    		cout<<"Enter Second Float Number: ";
    		cin>>n2;
    		cout<<"Subtraction Of Two Float Numbers= "<<n1-n2<<endl; 
    		break;
    		
    		case 7:
    		cout<<"Enter First Float Number: ";
    		cin>>n1;
    		cout<<"Enter Second Float Number: ";
    		cin>>n2;
    		cout<<"Multiplication Of Two Float Numbers= "<<n1*n2<<endl; 
    		break;
    		
    	    case 8:
    		cout<<"Enter First Float Number: ";
    		cin>>n1;
    		cout<<"Enter Second Float Number: ";
    		cin>>n2;
    		if(n2!=0){
    		cout<<"Division Of Two Float Numbers= "<<n1/n2<<endl;}  
    		else{ cout<<"Error: Invalid Number."<<endl;}
			break;
    		
    		case 9:
    		cout<<"Enter Sine Degree: ";
    		cin>>x;
    		cout<<"sin("<<x<<")= "<<sin(x*PI/180.0)<<endl;
    		break;
    		
    		case 10:
    		cout<<"Enter Cosine Degree: ";
    		cin>>x;
    		cout<<"cos("<<x<<")= "<<cos(x*PI/180.0)<<endl;
    		break;
    		
    		case 11:
    		cout<<"Enter Tangent Degree: ";
    		cin>>x;
    		cout<<"tan("<<x<<")= "<<tan(x*PI/180.0)<<endl;
    		break;
    		
    		case 12:
    		cout<<"Enter A Number: ";
    		cin>>y;
    		if(y>=0){
    		cout<<"Square Root= "<<sqrt(y)<<endl;}
			else{cout<<"Error: Invalid Number."<<endl;}
			break;                      
    		
    		case 13:
    		cout<<"Enter A Number: ";
    		cin>>y;
    		cout<<"Square= "<<y*y<<endl;
    		break;
    		
    		case 14:
    		cout<<"Enter A Number: ";
    		cin>>y;
    		cout<<"Cube= "<<y*y*y<<endl;
    		break;
    		
    		case 0:
            cout<<"\nThank You For Using The Calculator. Goodbye!"<<endl; 
            break;
    		
    		default:cout<<"\nInvalid Selection. Please Select Number From The Menu"<<endl;
    		
	}
	if(select!=0){
		goto menu;
	}
         
}
