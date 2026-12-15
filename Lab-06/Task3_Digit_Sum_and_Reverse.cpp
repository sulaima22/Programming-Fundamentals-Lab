#include <iostream>
using namespace std;

int main() {
    int number;
    cout<<"Enter A Number: ";
    cin>>number;

    int temp=number;
    if (temp<0) temp=-temp;      

    int sum=0;
    int reverse=0;

    while(temp>0){
        int digit=temp%10;       
        sum+=digit;               
        reverse=reverse*10+digit; 
        temp/=10;                  
    }

    cout<<"Sum of digits = "<<sum<<endl;
    cout<<"Reverse number = "<<reverse<<endl;

  
}
