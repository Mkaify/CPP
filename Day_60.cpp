#include<iostream>
#include<fstream>

using namespace std;

int main(){
    string st2;
    // Opening files using constructor and reading it
    ifstream in("day_60.txt"); // Read operation
    in>>st2;
    getline(in, st2);  
    cout<<st2;



    string st = "kaify bhai";
    // Opening files using constructor and writing it
    ofstream out("day_60.txt"); // Write operation
    out<<st;

    return 0;
}
