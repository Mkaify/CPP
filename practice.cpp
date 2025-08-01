// #include<iostream>
// using namespace std;
// void print(int i){
//     cout<<i;
// }
// void print(double i){
//     cout<<i;
// }
// int main(void){
//     print(5);
//     print(500.263);
//     return 0;
// }
// --------------------2222-------------------
// #include<iostream>
// using namespace std;
// int add(int x, int y, int z){
//     return x+y;
// }
// double add(double x, double y){
//     return x+y;
// }
// int main(){
//     cout<<add(5,6);
//     cout<<add(5.5,6.6);
//     return 0;
// }
// --------------------3333----------/
#include<iostream>
using namespace std;
int factorial(int number) 
    { int temp; 
       if(number <= 1) 
         return 1; 
       temp = number * factorial(number - 1); 
       return temp; 
     }

int main(){
    cout<<"enter number for factorial";
    int n;
    cin>>n;
    cout<<"factorial is\n";
    int result=factorial(n);
    cout<<result;
    return 0;
}