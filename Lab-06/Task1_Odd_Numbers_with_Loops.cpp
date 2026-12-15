#include <iostream>
using namespace std;
int main() {
    
    cout<<"Using While Loop:\n";
    int count=0;       
    int num=1;         
    while(count<100){
        cout<<num<<" ";
        num+=2;        
        count++;
        if(count%10==0)cout<<"\n";   
    }

    
    cout<<"\nUsing Do-While Loop:\n";
    count=0;
    num=1;
    do{
        cout<<num<<" ";
        num+=2;
        count++;
        if(count%10==0)cout<<"\n";
    } while(count<100);

    
    cout<<"\nUsing For Loop:\n";
    for (int i=1;i<=100;i++){
        cout<<(2*i-1)<<" ";          
        if(i%10==0)cout<<"\n";
    }

    
}
