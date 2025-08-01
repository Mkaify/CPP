#include<iostream>
#include<conio.h>
using namespace std;

int main(){
    int var1 = 2 , var2 = 3;
    bool var5 = var1 == 2 && var2 == 3;
    cout<< var5 << endl;

    var5 = var1 == 5 && var2 == 3;
    cout<< var5 << endl ;

    var5= var1 == 5 || var2 == 3;
    cout<< var5<< endl;
    
    cout<<!var5;
    getch();
    return 0;
}
