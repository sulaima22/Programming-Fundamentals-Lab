// Task 5: Append Employee Records
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    int id;
    string name;
    double salary;

   
    ofstream outFile("employees.txt",ios::app);

    if(!outFile.is_open()){
        cout<<"Error: employees.txt could not be opened."<<endl;
        return 1;
    }

    for (int i=1;i<=2;i++){
        cout<<"\nNew Employee "<<i<<endl;
        cout<<"Enter employee ID: ";
        cin>>id;
        cout<<"Enter name (one word): ";
        cin>>name;
        cout<<"Enter salary: ";
        cin>>salary;

        outFile<<id<<" "<<name<<" "<<salary<<endl;
    }
    outFile.close();

    
    ifstream inFile("employees.txt");
    if(!inFile.is_open()){
        cout<<"Error: employees.txt could not be opened for reading."<<endl;
        return 1;
    }

    int count=0;
    cout<<"\n----- All Employee Records -----"<<endl;
    cout<<"ID\tName\tSalary"<<endl;
    while(inFile>>id>>name>>salary){
        cout<<id<<"\t"<<name<<"\t"<<salary<<endl;
        count++;
    }
    inFile.close();

    cout << "Total number of employees: " << count <<endl;
    return 0;
}
