#include<iostream>
using namespace std;

int DecimalToBinary(int n){
    int b;
    if(n==0)
    return 0;
    
    while(n>0){
    int dec= n%2;
    cout<<dec;  
    n=n/2;
    }
    return n;

}
int main(){
    int n;
    cout<<"Enter Your Number\n";
    cin>>n;
    cout<<"Binary form "<<n<<" is "<<DecimalToBinary(n)<<"\n";
    
    return 0;
}