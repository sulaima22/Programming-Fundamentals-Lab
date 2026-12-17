// Task 4: Read Employee Records
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    int id;
    string name;
    double salary;
    int count=0;

    ifstream inFile("employees.txt");

    if(!inFile.is_open()){
        cout<<"Error: employees.txt could not be opened."<<endl;
        return 1;
    }

    cout<<"ID\tName\tSalary"<<endl;
    cout<<"------------------------------"<<endl;

    
    while(inFile>>id>>name>>salary){
        cout<<id<<"\t"<<name<<"\t"<<salary<<endl;
        count++;
    }

    inFile.close();
    cout<<"------------------------------"<<endl;
    cout<<"Total number of employees: "<<count<<endl;
    return 0;
}
