#include<iostream>
#include<conio.h>
using namespace std;


    enum days_of_week {mon, tue, wed, thu, fri, sat, sun};
main()
{
        days_of_week day1,day2;
        day1=mon;
        day2=tue;
        int diff=day2-day1;
        cout<<"difference between"<<diff<<endl;
        if (day1<day2)
        cout<<"day1 comes before\n";
        cout<<6;
        getch();
    return 0;
}
