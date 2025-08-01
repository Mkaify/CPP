#include<iostream>
using namespace std;
#include<iomanip>
#include<conio.h>

int main(){
    // int a=21474836;
    // cout<<a;
    cout<<"hy Kaif ur Rehman \a"<<endl;
    cout<<3.8/10 + 65/10<<endl;
    cout<<38/10 + 65/10<<endl;
    cout<<5.5 + 3/2<<endl;
    double count= 7;
    float avghweight=155.5f;
    int totalweight=static_cast<int>(count) * static_cast<int>(avghweight);
    cout<<totalweight<<endl;
    cout<<setw(5)<<"hello world"<<setw(5)<<"25"<<endl;
    cout<<setw(5)<<"20"<<setw(5)<<"hello"<<endl;
    cout<< 6 % 8<<endl;
    cout<< 7 % 8<<endl;
    cout<< 8 % 8<<endl;
    cout<< 9 % 8<<endl;
    cout<< 10% 8<<endl;
    int a=20;
    a *= 10;
    cout<<a<<endl;
    a -= 10;
    cout<<a<<endl;
    a += 10;
    cout<<a<<endl;
    a /= 10;
    cout<<a<<endl;
    int i = 1;
    while(i<10)
    {
        cout<<setw(5)<<i*i*i*i<<endl;
        i++;
    }
    int k;
    for(k=1; k<=10; k++){
        cout<<"Hello World"<<endl;
    }
    char ch;
    
    int var1=20;
    cout<<var1--<<endl;
    cout<<++var1<<endl;
    var1=22;
    cout<<var1++<<endl;
    cout<<--var1<<endl;

    for(i=1; i<6; i++){
        cout<<"*\t *\t *" <<endl;
    }
           for (int i = 1; i <= 5; ++i) 
        { 
            for (int j = 1; j <= 3; ++j) 
             { 
                cout << "* "; 
             } 
           cout << endl; 
        } 


      for (int i = 1; i <= 3; ++i) 
   { 
     cout << "Week: " << i << endl; 
     for (int j = 1; j <= 7; ++j) 
       { 
         cout << " Day:" << j << endl; 
       } 
   } 

    int x,y,z;
    cout<<"enter three numbers x y and z \n";
    cin>>x>>y>>z;
    if(x==y)
    if(y==z)
    cout<<"x y and z are same";
    else
    cout<<"x y and z are different ";

    int roll;
    cout<<"enter roll no ";
    cin>>roll;
    if ((roll%2)==0)
    cout<<"your group is omega"<<endl;
    else
    cout<<"your group is alpha"<<endl;
    
    int value=65;
    char cha=value; 
    cout<<cha<<endl;

    int numb;
    cout<<"enter number ";
    cin>>numb;
        cout<<"the multiplicatin table of "<<numb<<" is "<<endl;
    do{
        for(i=1; i<11; i++)
        {
            cout<<"\t"<<i*numb<<endl;
        }
        cout<<"do you want to generate another table", " enter y for Yes and n for NO";
        cin>>ch;
        
        }
    while (ch=='y' || ch=='Y');
        
    do{
    int dividend,divisor;
    cout<<"enter your dividend"<<endl;
    cin>>dividend;
    cout<<"enter your disivor"<<endl;
    cin>>divisor;
    cout<<"the value of quotient is "<<dividend/divisor<<endl;
    cout<<"the value of ramainder is "<<dividend%divisor<<endl;
    cout<<"IF YOU WANT TO DO AGAIN, PRESS 'Y'";
    cin>>ch;
}
    while (ch=='y' || ch=='Y');
    cout<<endl;
    getch();
    int choice;
    cout<<"enter 1 to see products available in shop "<<endl;
    cout<<"enter 2 to insert new product"<<endl;
    cout<<"enter 3 to search for a partiular product"<<endl;
    cout<<"enter your choice"<<endl;
    switch(choice)
    {
        case 1:
        cout<<"you have entered 1";
        break;
        case 2:
        cout<<"you have enterd 2";
        break;
        case 3:
        cout<<"you have entered 3";
        break;
        case 4:
        cout<<"you have entered 4";
        break;
        case 5:
        cout<<"you ahve entered 5";
        break;
        default:
        cout<<"invalid choice";
    }
    getch();

    // return 0;
}