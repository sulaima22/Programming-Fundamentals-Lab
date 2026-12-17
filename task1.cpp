// Task 1: Student Information File
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    string name,regNo;
    int semester;

    ofstream outFile("student.txt");   

    if (!outFile.is_open()){
        cout<<"Error: student.txt could not be created."<<endl;
        return 1;
    }

    cout<<"Enter student name: ";
    getline(cin,name);
    cout<<"Enter registration number: ";
    getline(cin,regNo);
    cout<<"Enter semester: ";
    cin>>semester;

    outFile<<"Name: "<<name<<endl;
    outFile<<"Registration No: "<<regNo<<endl;
    outFile<<"Semester: "<<semester<<endl;

    outFile.close();                   
    cout<<"Student information saved to student.txt successfully."<<endl;
    return 0;
}
