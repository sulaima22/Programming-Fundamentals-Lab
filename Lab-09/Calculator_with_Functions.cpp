#include<iostream>
#include<cmath>
using namespace std;

// Function prototypes
double add(double a,double b);
double subtract(double a,double b);
double multiply(double a,double b);
double divide(double a,double b);
double power(double base,double exponent);

int main(){
    double num1,num2;
    char choice;

    // 1. Ask the user to enter two numbers
    cout<<"Enter the first number: ";
    cin>>num1;
    cout<<"Enter the second number: ";
    cin>>num2;

    // 2. Display the menu
    cout<<"\n===== MENU =====\n";
    cout<<"1: Addition\n";
    cout<<"2: Subtraction\n";
    cout<<"3: Multiplication\n";
    cout<<"4: Division\n";
    cout<<"5: Power\n";

    // 3. Ask the user to enter their choice
    cout<<"Enter your choice: ";
    cin>>choice;

    // 4. Use a switch statement to call the correct function
    switch(choice){
    case'1':
        cout<<"Result: "<<num1<<"+"<<num2<<"="<<add(num1,num2)<<endl;
        break;

    case'2':
        cout<<"Result: "<<num1<<"-"<<num2<<"="<<subtract(num1,num2)<<endl;
        break;

    case'3':
        cout<<"Result: "<<num1<<"*"<<num2<<"="<<multiply(num1,num2)<<endl;
        break;

    case'4':
        // 7. Handle division by zero
        if(num2==0)
        {
            cout<<"Error: Division by zero is not allowed."<<endl;
        }
        else
        {
            cout<<"Result: "<<num1<<"/"<<num2<<"="<< divide(num1,num2)<<endl;
        }
        break;

    case'5':
        cout<<"Result: "<<num1<<"^"<<num2<<"="<<power(num1,num2)<<endl;
        break;

    default:
        cout<<"Invalid choice! Please select 1,2,3,4,5."<<endl;
    }

    return 0;
}

// 5. Each operation implemented in a separate function

double add(double a,double b)
{
    return a+b;
}

double subtract(double a,double b)
{
    return a-b;
}

double multiply(double a,double b)
{
    return a*b;
}

double divide(double a,double b)
{
    return a/b;
}

double power(double base,double exponent)
{
    return pow(base,exponent);
}
