#include<iostream>
using namespace std;

int main(){
    int n,b;
    cout<<"enter decimal nmber";
    cin>>n;
    cout<<"the decimal "<<n<<" to binary is";
        while (n>0)
        {
         b=n%2;
         cout<<b;
         n/=2;
        }       
    return 0;
}