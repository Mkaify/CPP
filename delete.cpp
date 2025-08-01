 #include <iostream>
    using namespace std;
   
   int add(int&,int&);
    int main()
    {
        int x,y;
        cout<<"Enter two numbers";
        cin>>x>>y;
        int result= add(x,y); //function call
        cout<<"the result of addition is"<<result;      //print result here
        return 0;
    }
    int add(int &a, int &b)
    {
       int c=a+b;//add here
       
       return c;
    }