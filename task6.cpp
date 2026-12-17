// Task 6: Student Result Management
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Student{
    int id;
    string name;
    float marks;
};

int main(){
    Student s[5];

    
    for (int i=0;i<5;i++){
        cout<<"\nStudent "<<i+1<<endl;
        cout<<"Enter student ID: ";
        cin>>s[i].id;
        cout<<"Enter name (one word): ";
        cin>>s[i].name;
        cout<<"Enter marks: ";
        cin>>s[i].marks;
    }

    
    ofstream outFile("results.txt");
    if(!outFile.is_open()){
        cout<<"Error: results.txt could not be created."<<endl;
        return 1;
    }
    for (int i=0;i<5;i++){
        outFile<<s[i].id<<" "<<s[i].name<<" "<<s[i].marks<<endl;
    }
    outFile.close();
    cout<<"\nRecords saved to results.txt successfully."<<endl;

   
    ifstream inFile("results.txt");
    if(!inFile.is_open()){
        cout<<"Error: results.txt could not be opened."<<endl;
        return 1;
    }

    Student temp;
    cout<<"\n----- Students with 50 or more marks -----"<<endl;
    cout<<"ID\tName\tMarks"<<endl;
    while(inFile>>temp.id>>temp.name>>temp.marks){
        if(temp.marks>=50){
            cout<<temp.id<<"\t"<<temp.name<<"\t"<<temp.marks<<endl;
        }
    }
    inFile.close();
    return 0;
}
