#include<iostream>
using namespace std;

int fibonnaci(int n){
    if (n<=1)
        return n;
    else 
        return fibonnaci(n-1) + fibonnaci(n-2);
    
}
int main(){
    int n;
    cout<<"Enter the number of terms of series : ";
    cin>>n;
    cout<<endl;
    cout<<"Fibonnaci Series : ";
    for (int i = 0; i < n; i++)
    {
        cout<<fibonnaci(i)<<" ";
    }
    
    return 0;
}