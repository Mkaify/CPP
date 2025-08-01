#include<iostream>
using namespace std;

int i =0;
const int j=5;
void first(){
    i=i+j;
    int j=++i;
    int i = j;
}
int main(){
    first();
    cout<<i<<" "<<j<<endl;
    // return 0;
}