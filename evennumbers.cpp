#include<iostream>
using namespace std;
#include<conio.h>

void rechar(char,int);
void repchar(char, int );
void starline();
int main(){
    char chin;
    int nin;
    cout<<"enter a character\n";
    cin>>chin;
    cout<<"enter number of times\n";
    cin>>nin;
    repchar(chin ,nin);
    starline();
    for(int i=1; i<=10; i++){
        cout<<i<<endl;
        i++;
    }
    starline();
    for (int i=10; i<20; i++)
        cout<<"-";
    cout<<"range of int";
    starline();
    for (int j=0; j<5; j++)
    cout<<"|";
    cout<<"int range \n";
    cout<<"char range\n";
    cout<<"double range\n";
    cout<<"float range\n";
    rechar('-', 43);
    cout<<"data type range\n";
    rechar('=', 23);
    cout<<"char -128 to 127\n";
    rechar('-', 43);
    return 0;
}
void rechar(char ch, int n){
    for (int j=0; j<n; j++)
    cout<<ch;
    cout<<endl;
}
void repchar(char ch, int n){
    for (int j=0; j<n; j++)
    cout<<ch;
    cout<<endl;
}
void starline(){
    for  (int i=10; i<5; i++)
        cout<<"*";
struct ShoeType 
{
string style;
double price;
};
ShoeType shoe1, shoe2;
shoe1.style = "Adidas";
shoe1.price = 9.99;
cout << shoe1.style << " $ "<< shoe1.price;
shoe2 = shoe1;
shoe2.price = shoe2.price / 9;
cout << shoe2.style << " $ "<< shoe2.price;
}


