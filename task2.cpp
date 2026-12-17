// Task 2: Read Student Information
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string line;
    ifstream inFile("student.txt");    

    if (!inFile.is_open()){
        cout<<"Error: student.txt could not be opened."<<endl;
        return 1;
    }

    cout<<"----- Student Information -----"<<endl;
    while (getline(inFile,line)){
        cout<<line<<endl;
    }

    inFile.close();
    return 0;
}
