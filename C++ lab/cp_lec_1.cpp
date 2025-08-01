#include<iostream>
using namespace std;
#define pi 3.14
int main(){
    double radius, circum, area;

    cout<<"enter radius of circle"<<endl;
    cin>>radius;

    circum=2*pi*radius;
    cout<<"the circumference of the circle is: "<<circum<<endl;

    area=pi*radius*radius;
    cout<<"the area of the circle is: "<<area;

    return 0;
}