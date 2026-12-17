// Task 3: Store Multiple Employee Records
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    int id;
    string name;
    double salary;

    ofstream outFile("employees.txt");

    if (!outFile.is_open()){
        cout<<"Error: employees.txt could not be created."<<endl;
        return 1;
    }

    for (int i=1;i<=5;i++){
        cout<<"\nEmployee "<<i<<endl;
        cout<<"Enter employee ID: ";
        cin>>id;
        cout<<"Enter name (one word): ";
        cin>>name;
        cout<<"Enter salary: ";
        cin>>salary;

        outFile<<id<<" "<<name<<" "<<salary<<endl;
    }

    outFile.close();
    cout<<"\nAll 5 employee records saved to employees.txt successfully."<<endl;
    return 0;
}
