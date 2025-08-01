#include<iostream>
using namespace std;

int main(){
    int cost_per_apple=5;
    int apples;
    int cost;
    cout<<"enter number of apples purchased"<<endl;
    cin>>apples;
    
    cost= cost_per_apple * apples;
    cout<<"the cost of "<< apples<<" apples is :" <<endl;
    cout<<cost;

    return 0;
}