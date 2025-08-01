#include<iostream>
using namespace std;

// int n, int s ;
void towersofHanoi(int start, int end,char source, char aux,char destination){
    if(start>end){
        return;
    }
    towersofHanoi(start,end-1,source,destination,aux);
    cout<<"move disk "<<end<<" from "<<source<<" to "<<destination<<endl;
    towersofHanoi(start,end-1,aux,source,destination);
}
int main(){
    int n,s;
    cout<<"Enter starting number of disk\n";
    cin>>s;
    cout<<"Enter ending number of disk\n";
    cin>>n;
    towersofHanoi(s,n,'A','B','C');
}