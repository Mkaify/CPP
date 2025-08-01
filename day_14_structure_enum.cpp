#include<iostream>
using namespace std;

typedef struct employee{
    long long eid;
    char favchar;
    float salary;
} em;
int main(){
    em kaif;
    // kaif.eid =3720330730319;
    // kaif.favchar= 'z';
    // kaif.salary = 1000000;
    // cout<<kaif.eid<<endl;
    // cout<<kaif.favchar<<endl;
    // cout<<kaif.salary<<endl;
    // em kashi;
    // kashi.eid = 3720312345678;
    // kashi.favchar= 'k';
    // kashi.salary= 10000.50;
    // cout<<kashi.eid<<endl;
    // cout<<kashi.favchar<<endl;
    // cout<<kashi.salary<<endl;
    // em Muhammad;
    // Muhammad.eid= 3720387654321;
    // Muhammad.favchar = 'a';
    // Muhammad.salary= 12000000;
    // cout<<Muhammad.eid<<endl;
    // cout<<Muhammad.favchar<<endl; 
    // cout<<Muhammad.salary<<endl;
    union money
    {
        int rice;
        char car;
        float pounds;
    };
    union money m1;
    m1.rice=4000;
    // m1.car= 'c';
    cout<<m1.rice<<endl;
    cout<<m1.car<<endl;
    enum meal{breakfast, lunch, dinner};
    cout<<breakfast;
    meal m1=lunch;
    // cout<<m1;
    cout<<lunch;
    cout<<dinner;
    
    return 0;
}