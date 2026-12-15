#include <iostream>
using namespace std;

void printmultiples(int number,int total,char option){
    if (option=='e'||option=='E'){
        
        for(int i = 2; i <= total; i += 2){
           cout<<number<<" * "<<i<<" = "<<number*i<<endl;
        }
    }
    else if(option=='o'||option=='O'){
       
        for(int i=1;i<=total;i+=2){
            cout<<number<<"*"<<i <<"="<<number*i<<endl;
        }
    }
    else{
        cout<<"Invalid Option! Enter 'e' For Even Or 'o' For Odd."<<endl;
    }
}

int main(){
    int number,total;
    char option;

    cout<<"Enter A Number: ";
    cin>>number;

    cout<<"Enter Total Multiples: ";
    cin>>total;

    cout<<"Enter Multiples Type: ";
    cin>>option;

    printmultiples(number,total,option);

  
}
